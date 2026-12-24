/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/xml/XmlSerializer.h>

#include <aws/core/utils/StringUtils.h>
#include <aws/core/external/tinyxml2/tinyxml2.h>

#include <utility>
#include <algorithm>
#include <iostream>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

Aws::String Aws::Utils::Xml::DecodeEscapedXmlText(const Aws::String& textToDecode)
{
    Aws::String decodedString = textToDecode;
    StringUtils::Replace(decodedString, "&quot;", "\"");
    StringUtils::Replace(decodedString, "&apos;", "'");
    StringUtils::Replace(decodedString, "&lt;", "<");
    StringUtils::Replace(decodedString, "&gt;", ">");
    StringUtils::Replace(decodedString, "&amp;", "&");
    StringUtils::Replace(decodedString, "&#xA;", "\n");
    StringUtils::Replace(decodedString, "&#xD;", "\r");

    return decodedString;
}

XmlNode::XmlNode(const XmlNode& other) : m_node(other.m_node), m_doc(other.m_doc)
{
}

XmlNode& XmlNode::operator=(const XmlNode& other)
{
    if(this == &other)
    {
        return *this;
    }

    m_node = other.m_node;
    m_doc = other.m_doc;

    return *this;
}

const Aws::String XmlNode::GetName() const
{
    return m_node->Value();
}

void XmlNode::SetName(const Aws::String& name)
{
    m_node->SetValue(name.c_str(), false);
}

const Aws::String XmlNode::GetAttributeValue(const Aws::String& name) const
{
    auto pointer =  m_node->ToElement()->Attribute(name.c_str(), nullptr);
    return pointer ? pointer : "";
}

void XmlNode::SetAttributeValue(const Aws::String& name, const Aws::String& value)
{
    m_node->ToElement()->SetAttribute(name.c_str(), value.c_str());
}

bool XmlNode::HasNextNode() const
{
    return m_node->NextSibling() != nullptr;
}

XmlNode XmlNode::NextNode() const
{
    return XmlNode(m_node->NextSiblingElement(), *m_doc);
}

XmlNode XmlNode::NextNode(const char* name) const
{
    return XmlNode(m_node->NextSiblingElement(name), *m_doc);
}

XmlNode XmlNode::NextNode(const Aws::String& name) const
{
    return NextNode(name.c_str());
}

XmlNode XmlNode::FirstChild() const
{
    return XmlNode(m_node->FirstChildElement(), *m_doc);
}

XmlNode XmlNode::FirstChild(const char* name) const
{
    return XmlNode(m_node->FirstChildElement(name), *m_doc);
}

XmlNode XmlNode::FirstChild(const Aws::String& name) const
{
    return FirstChild(name.c_str());
}

bool XmlNode::HasChildren() const
{
    return !m_node->NoChildren();
}

XmlNode XmlNode::Parent() const
{
    return XmlNode(m_node->Parent()->ToElement(), *m_doc);
}

Aws::String XmlNode::GetText() const
{
    if (m_node != nullptr)
    {
        Aws::External::tinyxml2::XMLPrinter printer;
        Aws::External::tinyxml2::XMLNode* node = m_node->FirstChild();
        while (node != nullptr)
        {
            node->Accept(&printer);
            node = node->NextSibling();
        }

        return printer.CStr();
    }

    return {};
}

void XmlNode::SetText(const Aws::String& textValue)
{
    if (m_node != nullptr)
    {
        assert(m_doc && m_doc->m_doc == m_node->GetDocument());
        Aws::External::tinyxml2::XMLText* text = m_doc->m_doc->NewText(textValue.c_str());
        m_node->InsertEndChild(text);
    }
}

XmlNode XmlNode::CreateChildElement(const Aws::String& name)
{
    assert(m_doc && m_doc->m_doc == m_node->GetDocument());
    Aws::External::tinyxml2::XMLElement* element = m_doc->m_doc->NewElement(name.c_str());
    return XmlNode(m_node->InsertEndChild(element), *m_doc);
}

XmlNode XmlNode::CreateSiblingElement(const Aws::String& name)
{
    assert(m_doc && m_doc->m_doc == m_node->GetDocument());
    Aws::External::tinyxml2::XMLElement* element = m_doc->m_doc->NewElement(name.c_str());
    return XmlNode(m_node->Parent()->InsertEndChild(element), *m_doc);
}

bool XmlNode::IsNull()
{
    return m_node == nullptr;
}

static const char* XML_SERIALIZER_ALLOCATION_TAG = "XmlDocument";

XmlDocument::XmlDocument()
{
    m_doc = nullptr;
}

XmlDocument::XmlDocument(const XmlDocument& doc)
{
    if (doc.m_doc == nullptr)
    {
        m_doc = nullptr;
    }
    else
    {
        InitDoc();
        doc.m_doc->DeepCopy(m_doc);
    }
}

XmlDocument::XmlDocument(XmlDocument&& doc) : m_doc{ doc.m_doc } // take the innards
{
    doc.m_doc = nullptr; // leave nothing behind
}

XmlDocument& XmlDocument::operator=(const XmlDocument& other)
{
    if (this == &other)
    {
        return *this;
    }

    if (other.m_doc == nullptr)
    {
        if (m_doc != nullptr)
        {
            m_doc->Clear();
            Aws::Delete(m_doc);
            m_doc = nullptr;
        }
    }
    else
    {
        if (m_doc == nullptr)
        {
            InitDoc();
        }
        else
        {
            m_doc->Clear();
        }
        other.m_doc->DeepCopy(m_doc);
    }

    return *this;
}

XmlDocument& XmlDocument::operator=(XmlDocument&& other)
{
    if (this == &other)
    {
        return *this;
    }

    std::swap(m_doc, other.m_doc);
    return *this;
}

XmlDocument::~XmlDocument()
{
    if (m_doc)
    {
        Aws::Delete(m_doc);
        m_doc = nullptr;
    }
}

void XmlDocument::InitDoc()
{
    assert(!m_doc);
    m_doc = Aws::New<Aws::External::tinyxml2::XMLDocument>(XML_SERIALIZER_ALLOCATION_TAG, true, Aws::External::tinyxml2::Whitespace::PRESERVE_WHITESPACE);
}

XmlNode XmlDocument::GetRootElement() const
{
    if (m_doc)
    {
        return XmlNode(m_doc->FirstChildElement(), *this);
    }
    else
    {
        return XmlNode(nullptr, *this);
    }

}

bool XmlDocument::WasParseSuccessful() const
{
    if (m_doc)
    {
        return !m_doc->Error();
    }
    else
    {
        return true;
    }

}

Aws::String XmlDocument::GetErrorMessage() const
{
    return !WasParseSuccessful() ? m_doc->ErrorName() : "";
}

Aws::String XmlDocument::ConvertToString() const
{
    if (!m_doc) return "";

    Aws::External::tinyxml2::XMLPrinter printer;
    printer.PushHeader(false, true);
    m_doc->Accept(&printer);

    return printer.CStr();
}

Aws::String XmlDocument::ConvertToCompactString() const {
  if (!m_doc) return "";

  Aws::External::tinyxml2::XMLPrinter printer(nullptr, true /*compact*/);
  printer.PushHeader(false, true);
  m_doc->Accept(&printer);

  return printer.CStr();
}

XmlDocument XmlDocument::CreateFromXmlStream(Aws::IOStream& xmlStream)
{
    Aws::String xmlString((Aws::IStreamBufIterator(xmlStream)), Aws::IStreamBufIterator());
    return CreateFromXmlString(xmlString);
}

XmlDocument XmlDocument::CreateFromXmlString(const Aws::String& xmlText)
{
    XmlDocument xmlDocument;
    xmlDocument.InitDoc();
    xmlDocument.m_doc->Parse(xmlText.c_str(), xmlText.size());
    return xmlDocument;
}

XmlDocument XmlDocument::CreateWithRootNode(const Aws::String& rootNodeName)
{
    XmlDocument xmlDocument;
    xmlDocument.InitDoc();
    Aws::External::tinyxml2::XMLElement* rootNode = xmlDocument.m_doc->NewElement(rootNodeName.c_str());
    xmlDocument.m_doc->LinkEndChild(rootNode);

    return xmlDocument;
}

namespace {
bool EndsWithErrorCloseTag(Aws::IOStream& stream);
bool StartsWithErrorOpenTag(Aws::IOStream& stream);
bool SkipPastProcessingInstructionEnd(Aws::IOStream& stream);
bool SkipPastCommentEnd(Aws::IOStream& stream);
bool IsXmlSpace(int c);
}  // namespace

bool XmlDocument::HasRootErrorElement(Aws::IOStream& xmlStream) {
  xmlStream.clear();
  return EndsWithErrorCloseTag(xmlStream) && StartsWithErrorOpenTag(xmlStream);
}

namespace {
// Restore a stream's read position on scope exit.
class RestoreStreamPosition {
 public:
  explicit RestoreStreamPosition(Aws::IOStream& stream) : m_stream(stream), m_position(stream.tellg()) {}
  RestoreStreamPosition(const RestoreStreamPosition&) = delete;
  RestoreStreamPosition& operator=(const RestoreStreamPosition&) = delete;
  ~RestoreStreamPosition() {
    m_stream.clear();
    m_stream.seekg(m_position);
  }

 private:
  Aws::IOStream& m_stream;
  std::streampos m_position;
};

bool StartsWithErrorOpenTag(Aws::IOStream& stream) {
  RestoreStreamPosition restore(stream);
  int c = stream.get();
  if (c == 0xEF && stream.get() == 0xBB && stream.get() == 0xBF) {
    c = stream.get();
  }
  while (true) {
    while (IsXmlSpace(c)) {
      c = stream.get();
    }
    if (c != '<') {
      return false;
    }
    c = stream.get();
    if (c == '?') {
      if (!SkipPastProcessingInstructionEnd(stream)) {
        return false;
      }
    } else if (c == '!') {
      if (stream.get() != '-' || stream.get() != '-' || !SkipPastCommentEnd(stream)) {
        return false;
      }
    } else {
      Aws::String name;
      while (name.size() <= 5 && c != EOF && !IsXmlSpace(c) && c != '>' && c != '/') {
        name.push_back(static_cast<char>(c));
        c = stream.get();
      }
      return name == "Error" && (IsXmlSpace(c) || c == '>' || c == '/');
    }
    c = stream.get();
  }
}

bool EndsWithErrorCloseTag(Aws::IOStream& stream) {
  RestoreStreamPosition restore(stream);
  static const char closeTag[] = "</Error>";
  const size_t closeTagSize = sizeof(closeTag) - 1;
  stream.seekg(0, std::ios_base::end);
  const std::streamoff tellPos = stream.tellg();
  const size_t streamPos = tellPos == -1 ? 0 : tellPos;
  if (streamPos < closeTagSize) {
    return false;
  }

  char tail[64];
  const size_t window = std::min(streamPos, sizeof(tail));
  stream.seekg(streamPos - window);
  stream.read(tail, window);
  size_t length = stream.gcount();
  while (length > 0 && IsXmlSpace(static_cast<unsigned char>(tail[length - 1]))) {
    --length;
  }
  return length >= closeTagSize && Aws::String(tail + length - closeTagSize, closeTagSize) == closeTag;
}

// Consumes up to and including "?>".
bool SkipPastProcessingInstructionEnd(Aws::IOStream& stream) {
  bool sawQuestionMark = false;
  int c;
  while ((c = stream.get()) != EOF) {
    if (c == '>' && sawQuestionMark) {
      return true;
    }
    sawQuestionMark = (c == '?');
  }
  return false;
}

// Consumes up to and including "-->".
bool SkipPastCommentEnd(Aws::IOStream& stream) {
  int dashes = 0;
  int c;
  while ((c = stream.get()) != EOF) {
    if (c == '>' && dashes >= 2) {
      return true;
    }
    dashes = (c == '-') ? dashes + 1 : 0;
  }
  return false;
}

bool IsXmlSpace(int c) { return c == ' ' || c == '\t' || c == '\r' || c == '\n'; }
}  // namespace
