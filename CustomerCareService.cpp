#include "Services/CustomerCareService.h"
CustomerCareService::CustomerCareService(const SupportChatRepository& source)
    : repository(source) {}

std::vector<SupportMessage> CustomerCareService::conversation(
    const std::string& customer,
    const std::string& employee) const {
    std::vector<SupportMessage> allMessages = repository.loadAll();
    std::vector<SupportMessage> result;

    for (std::size_t i = 0; i < allMessages.size(); ++i) {
        if (allMessages[i].customerUsername == customer
            && allMessages[i].employeeUsername == employee) {
            result.push_back(allMessages[i]);
        }
    }

    return result;
}

std::vector<SupportMessage> CustomerCareService::inbox(
    const std::string& employee) const {
    std::vector<SupportMessage> allMessages = repository.loadAll();
    std::vector<SupportMessage> result;

    for (std::size_t i = 0; i < allMessages.size(); ++i) {
        if (allMessages[i].employeeUsername == employee) {
            result.push_back(allMessages[i]);
        }
    }

    return result;
}

bool CustomerCareService::send(const std::string& customer,
                               const std::string& employee,
                               const std::string& sender,
                               const std::string& message) const {
    SupportMessage item;
    item.customerUsername = customer;
    item.employeeUsername = employee;
    item.senderUsername = sender;
    item.text = message;

    return repository.append(item);
}
