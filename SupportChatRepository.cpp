#include "Repositories/SupportChatRepository.h"
#include <fstream>
#include <ctime>

namespace {
std::string cleanField(std::string value) {
    for (std::size_t i=0;i<value.size();++i) if(value[i]=='\t'||value[i]=='\r'||value[i]=='\n') value[i]=' ';
    return value;
}
std::string nowText() {
    std::time_t now=std::time(0); char buffer[32]=""; std::tm* local=std::localtime(&now);
    if(local) std::strftime(buffer,sizeof(buffer),"%Y-%m-%d %H:%M:%S",local);
    return buffer;
}
}
SupportChatRepository::SupportChatRepository(const std::string& path):fileName(path) {}
std::vector<SupportMessage> SupportChatRepository::loadAll() const {
    std::vector<SupportMessage> result; std::ifstream file(fileName.c_str()); std::string line;
    while(std::getline(file,line)) {
        SupportMessage message; std::size_t start=0, end=0; std::string fields[5]; int count=0;
        while(count<4 && (end=line.find('\t',start))!=std::string::npos) { fields[count++]=line.substr(start,end-start); start=end+1; }
        if(count!=4) continue;
        fields[4]=line.substr(start); message.customerUsername=fields[0]; message.employeeUsername=fields[1];
        message.senderUsername=fields[2]; message.timestamp=fields[3]; message.text=fields[4]; result.push_back(message);
    }
    return result;
}
bool SupportChatRepository::append(const SupportMessage& message) const {
    std::ofstream file(fileName.c_str(),std::ios::app); if(!file.is_open()) return false;
    file<<cleanField(message.customerUsername)<<'\t'<<cleanField(message.employeeUsername)<<'\t'
        <<cleanField(message.senderUsername)<<'\t'<<nowText()<<'\t'<<cleanField(message.text)<<'\n';
    return static_cast<bool>(file);
}
