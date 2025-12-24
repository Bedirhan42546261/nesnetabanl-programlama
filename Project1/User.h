#ifndef USER_H
#define USER_H

class User {
protected:
    int userId;
    char* username;
    char* password;
    char* email;

    static int nextUserId;

public:
    User(const char* username,
        const char* password,
        const char* email);

    virtual ~User();

    int getUserId() const;
    const char* getUsername() const;
    const char* getPassword() const;

    const char* getEmail() const;

    void setUsername(const char* username);
    void setPassword(const char* password);
    void setEmail(const char* email);

    virtual void displayInfo() const = 0;
};

#endif
