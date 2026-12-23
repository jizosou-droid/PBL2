#ifndef CUSTOMER_CARE_SERVICE_H
#define CUSTOMER_CARE_SERVICE_H
#include "Repositories/SupportChatRepository.h"
#include <string>
#include <vector>

class CustomerCareService {
public:
    explicit CustomerCareService(const SupportChatRepository& repository);
    std::vector<SupportMessage> conversation(const std::string& customer, const std::string& employee) const;
    std::vector<SupportMessage> inbox(const std::string& employee) const;
    bool send(const std::string& customer, const std::string& employee,
              const std::string& sender, const std::string& message) const;
private:
    const SupportChatRepository& repository;
};
#endif
