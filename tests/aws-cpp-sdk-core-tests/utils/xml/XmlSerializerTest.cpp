/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/memory/stl/AWSStringStream.h>
#include <aws/core/utils/xml/XmlSerializer.h>
#include <aws/testing/AwsCppSdkGTestSuite.h>

using namespace Aws::Utils::Xml;

class XmlSerializerTest : public Aws::Testing::AwsCppSdkGTestSuite
{
};

TEST_F(XmlSerializerTest, TestXmlDeserialize)
{
    const char* testXml = "<?xml version=\"1.0\" ?>\n"
        "<!-- Our to do list data -->\n"
        "<ToDo>\n"
        "<Item priority=\"1\"> Go to the <bold>Toy store!</bold></Item>\n"
        "<Item priority=\"2\"> Do bills</Item>\n"
        "</ToDo>";

    XmlDocument doc = XmlDocument::CreateFromXmlString(testXml);

    if (doc.WasParseSuccessful())
    {
        XmlNode rootElement = doc.GetRootElement();
        ASSERT_TRUE(doc.GetErrorMessage().empty());
        ASSERT_EQ("ToDo", rootElement.GetName());

        XmlNode firstChild = rootElement.FirstChild();
        ASSERT_EQ("Item", firstChild.GetName());
        ASSERT_EQ("1", firstChild.GetAttributeValue("priority"));
        ASSERT_EQ(" Go to the <bold>Toy store!</bold>\n", firstChild.GetText());
        XmlNode nextChild = firstChild.NextNode();
        ASSERT_EQ("Item", nextChild.GetName());
        ASSERT_EQ("2", nextChild.GetAttributeValue("priority"));
        ASSERT_EQ(" Do bills", nextChild.GetText());
        ASSERT_FALSE(nextChild.HasNextNode());
    }
    else
    {
        GTEST_NONFATAL_FAILURE_(doc.GetErrorMessage().c_str());
    }
}

TEST_F(XmlSerializerTest, TestXmlDeserializeFailed)
{
    const char* testXml = "blah blah blah";

    XmlDocument doc = XmlDocument::CreateFromXmlString(testXml);
    ASSERT_FALSE(doc.WasParseSuccessful());
    ASSERT_FALSE(doc.GetErrorMessage().empty());
}

TEST_F(XmlSerializerTest, TestXmlSerialize)
{
    XmlDocument doc = XmlDocument::CreateWithRootNode("ToDo");
    XmlNode rootElement = doc.GetRootElement();
    XmlNode item1 = rootElement.CreateChildElement("Item");
    item1.SetAttributeValue("priority", "1");
    item1.SetText("Go to the <bold>Toy store!</bold>");
    XmlNode item2 = rootElement.CreateChildElement("Item");
    item2.SetAttributeValue("priority", "2");
    item2.SetText("Do bills");

    Aws::String serializedXml = doc.ConvertToString();

    Aws::String toCompare = "<?xml version=\"1.0\"?>\n"
        "<ToDo>\n"
        "    <Item priority=\"1\">Go to the &lt;bold&gt;Toy store!&lt;/bold&gt;</Item>\n"
        "    <Item priority=\"2\">Do bills</Item>\n"
        "</ToDo>\n";
    ASSERT_EQ(toCompare, serializedXml);
    ASSERT_TRUE(doc.GetErrorMessage().empty());
}

TEST_F(XmlSerializerTest, TestXmlSerializeNewlines)
{
    XmlDocument doc = XmlDocument::CreateWithRootNode("Newlines");
    XmlNode rootElement = doc.GetRootElement();
    XmlNode itemLF = rootElement.CreateChildElement("LF");
    itemLF.SetText("a\n+\n");
    XmlNode itemCR = rootElement.CreateChildElement("CR");
    itemCR.SetText("b\r-\r");
    XmlNode itemLFCR = rootElement.CreateChildElement("LFCR");
    itemLFCR.SetText("c\n\r*");
    XmlNode itemCRLF = rootElement.CreateChildElement("CRLF");
    itemCRLF.SetText("d\r\n/");
    Aws::String serializedXml = doc.ConvertToString();

    Aws::String toCompare = "<?xml version=\"1.0\"?>\n"
        "<Newlines>\n"
        "    <LF>a&#xA;+&#xA;</LF>\n"
        "    <CR>b&#xD;-&#xD;</CR>\n"
        "    <LFCR>c&#xA;&#xD;*</LFCR>\n"
        "    <CRLF>d&#xD;&#xA;/</CRLF>\n"
        "</Newlines>\n";
    ASSERT_EQ(toCompare, serializedXml);
    ASSERT_TRUE(doc.GetErrorMessage().empty());
}

TEST_F(XmlSerializerTest, TestXmlSerializeCompact) {
  XmlDocument doc = XmlDocument::CreateWithRootNode("ToDo");
  XmlNode rootElement = doc.GetRootElement();
  XmlNode item1 = rootElement.CreateChildElement("Item");
  item1.SetAttributeValue("priority", "1");
  item1.SetText("Go to the <bold>Toy store!</bold>");
  XmlNode item2 = rootElement.CreateChildElement("Item");
  item2.SetAttributeValue("priority", "2");
  item2.SetText("Do bills");
  XmlNode nested = rootElement.CreateChildElement("Nested");
  nested.CreateChildElement("Inner").SetText("x");

  Aws::String serializedXml = doc.ConvertToCompactString();

  Aws::String toCompare =
      "<?xml version=\"1.0\"?>"
      "<ToDo>"
      "<Item priority=\"1\">Go to the &lt;bold&gt;Toy store!&lt;/bold&gt;</Item>"
      "<Item priority=\"2\">Do bills</Item>"
      "<Nested><Inner>x</Inner></Nested>"
      "</ToDo>";
  ASSERT_EQ(toCompare, serializedXml);
  ASSERT_TRUE(doc.GetErrorMessage().empty());

  // The existing method keeps pretty-printing.
  ASSERT_NE(doc.ConvertToString(), serializedXml);
}

TEST_F(XmlSerializerTest, TestXmlSerializeCompactNewlines) {
  XmlDocument doc = XmlDocument::CreateWithRootNode("Newlines");
  XmlNode rootElement = doc.GetRootElement();
  XmlNode itemLF = rootElement.CreateChildElement("LF");
  itemLF.SetText("a\n+\n");
  XmlNode itemCR = rootElement.CreateChildElement("CR");
  itemCR.SetText("b\r-\r");
  XmlNode itemSpaces = rootElement.CreateChildElement("Spaces");
  itemSpaces.SetText("  padded  ");
  Aws::String serializedXml = doc.ConvertToCompactString();

  // Whitespace inside text content is preserved; only formatting between elements is dropped.
  Aws::String toCompare =
      "<?xml version=\"1.0\"?>"
      "<Newlines>"
      "<LF>a&#xA;+&#xA;</LF>"
      "<CR>b&#xD;-&#xD;</CR>"
      "<Spaces>  padded  </Spaces>"
      "</Newlines>";
  ASSERT_EQ(toCompare, serializedXml);

  XmlDocument reparsed = XmlDocument::CreateFromXmlString(serializedXml);
  ASSERT_TRUE(reparsed.WasParseSuccessful());
  ASSERT_EQ("a\n+\n", DecodeEscapedXmlText(reparsed.GetRootElement().FirstChild("LF").GetText()));
  ASSERT_EQ("b\r-\r", DecodeEscapedXmlText(reparsed.GetRootElement().FirstChild("CR").GetText()));
  ASSERT_EQ("  padded  ", DecodeEscapedXmlText(reparsed.GetRootElement().FirstChild("Spaces").GetText()));
}

TEST_F(XmlSerializerTest, TestXmlHasChildren)
{
    XmlDocument doc = XmlDocument::CreateWithRootNode("ToDo");
    XmlNode rootElement = doc.GetRootElement();
    XmlNode item1 = rootElement.CreateChildElement("Item");

    ASSERT_TRUE(rootElement.HasChildren());
    ASSERT_FALSE(item1.HasChildren());
}

TEST_F(XmlSerializerTest, TestXmlCopyAndMove)
{
    const char* testXml = "<?xml version=\"1.0\" ?>\n"
        "<!-- Our to do list data -->\n"
        "<ToDo>\n"
        "</ToDo>";

    XmlDocument doc = XmlDocument::CreateFromXmlString(testXml);
    ASSERT_TRUE(doc.WasParseSuccessful());

    // Copy constructor
    XmlDocument copiedDoc(doc);
    ASSERT_TRUE(copiedDoc.GetErrorMessage().empty());
    ASSERT_EQ("ToDo", copiedDoc.GetRootElement().GetName());

    ASSERT_TRUE(doc.GetErrorMessage().empty());
    ASSERT_EQ("ToDo", doc.GetRootElement().GetName());

    // Move constructor
    XmlDocument movedDoc(std::move(doc));
    ASSERT_TRUE(movedDoc.GetErrorMessage().empty());
    ASSERT_EQ("ToDo", movedDoc.GetRootElement().GetName());
    ASSERT_EQ("", doc.ConvertToString());
    ASSERT_EQ("", doc.ConvertToCompactString());

    // Copy assignment
    {
        XmlDocument scopedDoc = XmlDocument::CreateFromXmlString(testXml);
        copiedDoc = scopedDoc;
    }
    ASSERT_TRUE(copiedDoc.GetErrorMessage().empty());
    ASSERT_EQ("ToDo", copiedDoc.GetRootElement().GetName());

    // Move assignment
    {
        XmlDocument scopedDoc = XmlDocument::CreateFromXmlString(testXml);
        movedDoc = std::move(scopedDoc);
    }
    ASSERT_TRUE(movedDoc.GetErrorMessage().empty());
    ASSERT_EQ("ToDo", movedDoc.GetRootElement().GetName());
}

namespace {
bool RootIsError(const Aws::String& xml) {
  Aws::StringStream stream(xml);
  return XmlDocument::HasRootErrorElement(stream);
}
}  // namespace

TEST_F(XmlSerializerTest, HasRootErrorElementMatchesRoot) {
  EXPECT_TRUE(RootIsError("<Error><Code>SlowDown</Code></Error>"));
  EXPECT_TRUE(RootIsError("<?xml version=\"1.0\" encoding=\"UTF-8\"?>\n<Error>\n<Code>InternalError</Code>\n</Error>"));
  EXPECT_TRUE(RootIsError("\xEF\xBB\xBF  \n<?xml version=\"1.0\"?><!-- a > b --> <!-- ?> --><Error></Error>"));
  EXPECT_TRUE(RootIsError("<Error attr=\"1\">x</Error>"));
  EXPECT_TRUE(RootIsError("<!-- a ---><Error></Error>"));
  EXPECT_TRUE(RootIsError("<Error>x</Error>\n  "));
}

TEST_F(XmlSerializerTest, HasRootErrorElementRejectsOtherDocuments) {
  EXPECT_FALSE(RootIsError(""));
  EXPECT_FALSE(RootIsError("not xml"));
  EXPECT_FALSE(RootIsError("<ListBucketResult><Error>nested</Error></ListBucketResult>"));
  EXPECT_FALSE(RootIsError("<DeleteResult><Deleted/><Error><Key>k</Key></Error></DeleteResult>"));
  EXPECT_FALSE(RootIsError("<Errors/>"));
  EXPECT_FALSE(RootIsError("<Errors>x</Error>"));
  EXPECT_FALSE(RootIsError("<ErrorFoo>x</Error>"));
  EXPECT_FALSE(RootIsError("<Err>x</Error>"));
  EXPECT_FALSE(RootIsError("<Err/>"));
  EXPECT_FALSE(RootIsError("<ns:Error/>"));
  EXPECT_FALSE(RootIsError("<Error"));
  EXPECT_FALSE(RootIsError("<Error>unterminated"));
  EXPECT_FALSE(RootIsError("<Error/>"));
  EXPECT_FALSE(RootIsError("<?xml version=\"1.0\""));
  EXPECT_FALSE(RootIsError("<!DOCTYPE Other><Other><Error/></Other>"));
}

TEST_F(XmlSerializerTest, HasRootErrorElementRestoresStreamPosition) {
  Aws::StringStream stream("<Error><Code>SlowDown</Code></Error>");
  ASSERT_TRUE(XmlDocument::HasRootErrorElement(stream));
  ASSERT_EQ(0, static_cast<int>(stream.tellg()));
  XmlDocument doc = XmlDocument::CreateFromXmlStream(stream);
  ASSERT_TRUE(doc.WasParseSuccessful());
  ASSERT_EQ("Error", doc.GetRootElement().GetName());
}
