#include <memory>
#include <iostream>

class INode {
  const char* m_NodeName;
  int m_NodeId;
public:
    inline INode& get() {
        return *(this);
    }

    inline const char* getName() {
        return m_NodeName;
    }

    inline int& getId() {
        return m_NodeId;
    }

    void Create(const char* name);
    void Inc();
    void Dec();
    void Clear();
    void Print();
};

void INode::Create(const char* name) {
    auto node = std::unique_ptr<INode*>();
    this->m_NodeName = name;
    this->get().getName();
    this->m_NodeId = rand(); 
    this->get().getId();
}

void INode::Inc() {
    this->m_NodeId++;
}

void INode::Dec() {
    this->m_NodeId--;
}

void INode::Clear() {
    this->m_NodeName = NULL;
    this->m_NodeId = ( 0 );
}

void INode::Print() {
    std::cout << "Node Name : " << this->m_NodeName << "Node Id : " << this->m_NodeId << std::endl;
}

int main() {
    INode node;
    node.Create("Dummy::Node::Name\n");
    node.Print();
    return 0;
}
