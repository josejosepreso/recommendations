#include <string>

class MembershipLevel {
public:
    MembershipLevel() = default;

    void setId(int id);
    void setName(std::string name);
    void setDescription(std::string description);

    std::string toString() const;

    class MembershipLevelBuilder;
    static MembershipLevelBuilder builder();

private:
    int id_;
    std::string name_;
    std::string description_;
};

class MembershipLevel::MembershipLevelBuilder {
public:
    MembershipLevel::MembershipLevelBuilder& id(int id);
    MembershipLevel::MembershipLevelBuilder& name(std::string name);
    MembershipLevel::MembershipLevelBuilder& description(std::string description);

    MembershipLevel build() const;

private:
    int id_;
    std::string name_;
    std::string description_;
};