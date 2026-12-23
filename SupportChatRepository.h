#ifndef SUPPORT_CHAT_REPOSITORY_H
#define SUPPORT_CHAT_REPOSITORY_H
#include <string>
#include <vector>

struct SupportMessage {
    std::string customerUsername;
    std::string employeeUsername;
    std::string senderUsername;
    std::string text;
    std::string timestamp;
};

class SupportChatRepository {
public:
    explicit SupportChatRepository(const std::string& fileName = "data/support_chats.txt");
    std::vector<SupportMessage> loadAll() const;
    bool append(const SupportMessage& message) const;
private:
    std::string fileName;
};
#endif
