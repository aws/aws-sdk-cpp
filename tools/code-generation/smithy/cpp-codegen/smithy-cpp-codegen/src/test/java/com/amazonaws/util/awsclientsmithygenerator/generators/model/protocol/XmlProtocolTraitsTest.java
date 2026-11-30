/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
package com.amazonaws.util.awsclientsmithygenerator.generators.model.protocol;

import com.amazonaws.util.awsclientsmithygenerator.generators.CppWriter;
import com.amazonaws.util.awsclientsmithygenerator.generators.model.ProtocolResolver.Protocol;
import org.junit.jupiter.api.Test;
import org.junit.jupiter.params.ParameterizedTest;
import org.junit.jupiter.params.provider.EnumSource;

import static org.junit.jupiter.api.Assertions.assertEquals;
import static org.junit.jupiter.api.Assertions.assertFalse;
import static org.junit.jupiter.api.Assertions.assertThrows;
import static org.junit.jupiter.api.Assertions.assertTrue;

class XmlProtocolTraitsTest {

    private static String render(java.util.function.Consumer<CppWriter> body) {
        CppWriter writer = new CppWriter();
        body.accept(writer);
        return writer.toString();
    }

    /**
     * Renders at indent level 1, as {@code RequestRenderer} emits request-method decls. Query/EC2
     * decls open with a {@code dedent()} for the {@code protected:} sandwich, needing a non-zero indent.
     */
    private static String renderInClassBody(java.util.function.Consumer<CppWriter> body) {
        CppWriter writer = new CppWriter();
        writer.indent();
        body.accept(writer);
        return writer.toString();
    }

    private final ProtocolTraits restXml = new RestXmlProtocolTraits();
    private final ProtocolTraits queryXml = new QueryXmlProtocolTraits(Protocol.QUERY_XML);
    private final ProtocolTraits ec2 = new QueryXmlProtocolTraits(Protocol.EC2);

    private static software.amazon.smithy.model.shapes.StructureShape reqWith(boolean header, boolean query) {
        software.amazon.smithy.model.shapes.StructureShape.Builder b =
            software.amazon.smithy.model.shapes.StructureShape.builder().id("com.example#DoThingRequest");
        if (header) {
            b.addMember(software.amazon.smithy.model.shapes.MemberShape.builder()
                .id("com.example#DoThingRequest$h").target("com.example#Str")
                .addTrait(new software.amazon.smithy.model.traits.HttpHeaderTrait("X-H")).build());
        }
        if (query) {
            b.addMember(software.amazon.smithy.model.shapes.MemberShape.builder()
                .id("com.example#DoThingRequest$q").target("com.example#Str")
                .addTrait(new software.amazon.smithy.model.traits.HttpQueryTrait("q")).build());
        }
        return b.build();
    }
    private static software.amazon.smithy.model.shapes.OperationShape opDoThing() {
        return software.amazon.smithy.model.shapes.OperationShape.builder().id("com.example#DoThing").build();
    }
    /** A presignable operation: carries the internal trait stamped by SupportsPresigningTransform. */
    private static software.amazon.smithy.model.shapes.OperationShape opDoThingPresigning() {
        return software.amazon.smithy.model.shapes.OperationShape.builder().id("com.example#DoThing")
            .addTrait(new com.amazonaws.util.awsclientsmithygenerator.generators.model.transforms.SupportsPresigningTrait())
            .build();
    }
    private static software.amazon.smithy.model.shapes.ServiceShape svcAthena() {
        return software.amazon.smithy.model.shapes.ServiceShape.builder()
            .id("com.example#AmazonAthena").version("2017-05-18").build();
    }
    private static software.amazon.smithy.model.Model modelWith(
            software.amazon.smithy.model.shapes.StructureShape req) {
        return software.amazon.smithy.model.Model.builder()
            .addShapes(software.amazon.smithy.model.shapes.StringShape.builder().id("com.example#Str").build(), req)
            .build();
    }

    // ---------- identity ----------

    @Test
    void reportIdentityAndNamespace() {
        assertEquals(Protocol.REST_XML, restXml.protocol());
        assertEquals(Protocol.QUERY_XML, queryXml.protocol());
        assertEquals(Protocol.EC2, ec2.protocol());
        assertEquals("Aws::Utils::Xml", restXml.serdeNamespace());
        assertEquals("Aws::Utils::Xml", queryXml.serdeNamespace());
        assertEquals("Aws::Utils::Xml", ec2.serdeNamespace());
    }

    @Test
    void queryXmlTraits_rejectsNonQueryProtocols() {
        assertThrows(IllegalArgumentException.class, () -> new QueryXmlProtocolTraits(Protocol.JSON));
        assertThrows(IllegalArgumentException.class, () -> new QueryXmlProtocolTraits(Protocol.REST_XML));
    }

    // ---------- REST_XML: AddToNode ----------

    @Test
    void restXml_serdeMethodDecls_emitAddToNode() {
        String out = render(w -> restXml.writeSerdeMethodDecls(w, "AWS_EXAMPLE_API", "Nested", null));
        assertTrue(out.contains("AWS_EXAMPLE_API Nested() = default;"), out);
        assertTrue(out.contains("AWS_EXAMPLE_API Nested(const Aws::Utils::Xml::XmlNode& xmlNode);"), out);
        assertTrue(out.contains("AWS_EXAMPLE_API Nested& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);"), out);
        assertTrue(out.contains("AWS_EXAMPLE_API void AddToNode(Aws::Utils::Xml::XmlNode& parentNode) const;"), out);
        assertFalse(out.contains("Jsonize"), out);
        assertFalse(out.contains("OutputToStream"), out);
    }

    @Test
    void restXml_serdeMethodImpls_emitAddToNodeBody() {
        String out = render(w -> restXml.writeSerdeMethodImpls(w, "Nested"));
        assertTrue(out.contains("Nested::Nested(const XmlNode& xmlNode) { *this = xmlNode; }"), out);
        assertTrue(out.contains("Nested& Nested::operator=(const XmlNode&) {"), out);
        assertTrue(out.contains("void Nested::AddToNode(XmlNode&) const {"), out);
    }

    @Test
    void restXml_serdeMethodDecls_runsHookBeforeSerializeMethod() {
        CppWriter writer = new CppWriter();
        restXml.writeSerdeMethodDecls(writer, "AWS_EXAMPLE_API", "Nested",
            () -> writer.write("AWS_EXAMPLE_API Nested(const Http::HeaderValueCollection& responseHeaders);"));
        String out = writer.toString();
        int hook = out.indexOf("HeaderValueCollection");
        int serialize = out.indexOf("AddToNode");
        assertTrue(hook >= 0 && serialize > hook,
            "Hook must run before the serialize method: " + out);
    }

    // ---------- REST_XML: event-stream initial response ----------

    @Test
    void restXml_initialResponse_omitsHeaderCollectionCtor_buildsFromXmlRoot() {
        // REST-XML reuses its XmlNode serde ctor; the initial response is built from the XML body
        // root element, so no (const Http::HeaderValueCollection&) ctor is emitted.
        String decl = render(w -> restXml.writeInitialResponseCtorDecl(w, "AWS_EX_API", "DoStreamInitialResponse"));
        assertFalse(decl.contains("HeaderValueCollection"),
            "REST-XML must not emit a header-collection initial-response ctor: " + decl);

        String impl = render(w -> restXml.writeInitialResponseCtorImpl(w, "DoStreamInitialResponse"));
        assertFalse(impl.contains("HeaderValueCollection"),
            "REST-XML must not emit a header-collection initial-response ctor impl: " + impl);

        // The handler-construction block must declare xmlDoc, guard the parse (WARN + break), and
        // then build the event from the XML root — mirroring C2J's XmlRequestEventStreamHandlerSource.
        String handler = render(w -> restXml.writeInitialResponseHandlerConstruction(
            w, "DoStreamInitialResponse", "DOSTREAM_HANDLER_CLASS_TAG"));
        assertTrue(handler.contains(
            "auto xmlDoc = XmlDocument::CreateFromXmlString(GetEventPayloadAsString());"), handler);
        assertTrue(handler.contains("if (!xmlDoc.WasParseSuccessful()) {"), handler);
        assertTrue(handler.contains("AWS_LOGSTREAM_WARN(DOSTREAM_HANDLER_CLASS_TAG, \"Unable to generate "
            + "a proper InitialResponse object from the response in XML format.\");"), handler);
        assertTrue(handler.contains("break;"), handler);
        assertTrue(handler.contains("DoStreamInitialResponse event(xmlDoc.GetRootElement());"), handler);
        assertFalse(handler.contains("GetEventHeadersAsHttpHeaders"), handler);
    }

    // ---------- QUERY_XML / EC2: two OutputToStream overloads ----------

    @ParameterizedTest
    @EnumSource(value = Protocol.class, names = {"QUERY_XML", "EC2"})
    void queryLike_serdeMethodDecls_emitBothOutputToStreamOverloads(Protocol p) {
        ProtocolTraits traits = new QueryXmlProtocolTraits(p);
        String out = render(w -> traits.writeSerdeMethodDecls(w, "AWS_EXAMPLE_API", "Nested", null));
        assertTrue(out.contains("AWS_EXAMPLE_API Nested(const Aws::Utils::Xml::XmlNode& xmlNode);"), out);
        assertTrue(out.contains("AWS_EXAMPLE_API void OutputToStream(Aws::OStream& ostream, "
            + "const char* location, unsigned index, const char* locationValue) const;"), out);
        assertTrue(out.contains("AWS_EXAMPLE_API void OutputToStream(Aws::OStream& ostream, "
            + "const char* location) const;"), out);
        assertFalse(out.contains("AddToNode"), out);
    }

    @ParameterizedTest
    @EnumSource(value = Protocol.class, names = {"QUERY_XML", "EC2"})
    void queryLike_serdeMethodImpls_emitBothOutputToStreamBodies(Protocol p) {
        ProtocolTraits traits = new QueryXmlProtocolTraits(p);
        String out = render(w -> traits.writeSerdeMethodImpls(w, "Nested"));
        assertTrue(out.contains("Nested::Nested(const XmlNode& xmlNode) { *this = xmlNode; }"), out);
        assertTrue(out.contains("void Nested::OutputToStream(Aws::OStream&, const char*, "
            + "unsigned, const char*) const {"), out);
        assertTrue(out.contains("void Nested::OutputToStream(Aws::OStream&, "
            + "const char*) const {"), out);
    }

    @ParameterizedTest
    @EnumSource(value = Protocol.class, names = {"QUERY_XML", "EC2"})
    void queryLike_serdeMethodDecls_runsHookBeforeSerializeMethod(Protocol p) {
        ProtocolTraits traits = new QueryXmlProtocolTraits(p);
        CppWriter writer = new CppWriter();
        traits.writeSerdeMethodDecls(writer, "AWS_EXAMPLE_API", "Nested",
            () -> writer.write("AWS_EXAMPLE_API Nested(const Http::HeaderValueCollection& responseHeaders);"));
        String out = writer.toString();
        int hook = out.indexOf("HeaderValueCollection");
        int serialize = out.indexOf("OutputToStream");
        assertTrue(hook >= 0 && serialize > hook,
            "Hook must run before the serialize method: " + out);
    }

    // ---------- shared XML behavior ----------

    @Test
    void allXmlTraits_shareForwardDeclarationsIncludeAndUsings() {
        for (ProtocolTraits traits : java.util.List.of(restXml, queryXml, ec2)) {
            String shapeFwd = render(traits::writeShapeForwardDeclarations);
            assertTrue(shapeFwd.contains("class XmlNode;"), shapeFwd);
            assertFalse(shapeFwd.contains("JsonValue"), shapeFwd);

            String resultFwd = render(traits::writeResultForwardDeclarations);
            assertTrue(resultFwd.contains("class XmlDocument;"), resultFwd);
            assertFalse(resultFwd.contains("class XmlNode;"),
                "Result headers declare the document type, not the node type: " + resultFwd);

            assertTrue(traits.serdeIncludes(FileKind.SUBOBJECT_SOURCE)
                .contains("aws/core/utils/xml/XmlSerializer.h"));

            var usings = traits.serdeUsings(FileKind.SUBOBJECT_SOURCE);
            assertTrue(usings.contains("Aws::Utils::Xml"), usings.toString());
            assertTrue(usings.contains("Aws::Utils"), usings.toString());
        }
    }

    @Test
    void allXmlTraits_useXmlDocumentForResults() {
        software.amazon.smithy.model.shapes.StructureShape emptyResult =
            software.amazon.smithy.model.shapes.StructureShape.builder().id("com.example#DoThingResult").build();
        software.amazon.smithy.model.Model emptyModel = software.amazon.smithy.model.Model.builder().addShape(emptyResult).build();
        for (ProtocolTraits traits : java.util.List.of(restXml, queryXml, ec2)) {
            String decls = render(w -> traits.writeResultSerdeDecls(w, "AWS_EXAMPLE_API", "DoThingResult", emptyResult, emptyModel));
            assertTrue(decls.contains("AWS_EXAMPLE_API DoThingResult(const "
                + "Aws::AmazonWebServiceResult<Aws::String>& result);"), decls);
            assertTrue(decls.contains("AWS_EXAMPLE_API DoThingResult& operator=(const "
                + "Aws::AmazonWebServiceResult<Aws::String>& result);"), decls);

            var req = reqWith(false, false); var model = modelWith(req);
            String impls = render(w -> traits.writeResultSerdeImpls(w, "DoThingResult", req, model, "Example"));
            assertTrue(impls.contains("DoThingResult::DoThingResult(const "
                + "Aws::AmazonWebServiceResult<Aws::String>& result) {"), impls);
            assertTrue(impls.contains("DoThingResult& DoThingResult::operator=(const "
                + "Aws::AmazonWebServiceResult<Aws::String>& result) {"), impls);
        }
    }

    // ---------- REST_XML request contract (Axis-1 gating) ----------

    @Test
    void restXml_noBindings_onlySerializePayload() {
        var req = reqWith(false, false); var model = modelWith(req);
        ProtocolTraits xml = new RestXmlProtocolTraits();
        String d = render(w -> xml.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertTrue(d.contains("Aws::String SerializePayload() const override;"), d);
        assertFalse(d.contains("GetRequestSpecificHeaders"), d);
        assertFalse(d.contains("DumpBodyToUrl"), d);
        assertFalse(d.contains("AddQueryStringParameters"), d);
        String i = render(w -> xml.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThing(), svcAthena(), model, "Example"));
        assertTrue(i.contains("Aws::String DoThingRequest::SerializePayload() const { return {}; }"), i);
    }

    @Test
    void restXml_withHeaderMember_emitsHeadersWithoutTarget() {
        var req = reqWith(true, false); var model = modelWith(req);
        ProtocolTraits xml = new RestXmlProtocolTraits();
        String d = render(w -> xml.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertTrue(d.contains("GetRequestSpecificHeaders() const override;"), d);
        String i = render(w -> xml.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThing(), svcAthena(), model, "Example"));
        assertFalse(i.contains("X-Amz-Target"), i);
    }

    @Test
    void restXml_withQueryMember_emitsAddQueryStringParameters() {
        var req = reqWith(false, true); var model = modelWith(req);
        ProtocolTraits xml = new RestXmlProtocolTraits();
        String d = render(w -> xml.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertTrue(d.contains("void AddQueryStringParameters(Aws::Http::URI& uri) const override;"), d);
    }

    private static software.amazon.smithy.model.shapes.StructureShape reqWithEmbeddedErrors() {
        return software.amazon.smithy.model.shapes.StructureShape.builder()
            .id("com.example#DoThingRequest")
            .addTrait(new com.amazonaws.util.awsclientsmithygenerator.generators.model.transforms
                .EmbeddedErrorsTrait())
            .build();
    }

    @Test
    void restXml_withEmbeddedErrorsTrait_emitsHasEmbeddedError() {
        var req = reqWithEmbeddedErrors(); var model = modelWith(req);
        ProtocolTraits xml = new RestXmlProtocolTraits();
        String d = render(w -> xml.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertTrue(d.contains("AWS_EX_API bool HasEmbeddedError(IOStream &body, "
            + "const Http::HeaderValueCollection &header) const override;"), d);
        String i = render(w -> xml.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThing(), svcAthena(), model, "Example"));
        // The impl is the real constant XML error-sniff body (not a stub) — matches C2J's S3
        // request-source templates: parse the body and report true iff the root element is <Error>.
        assertTrue(i.contains("bool DoThingRequest::HasEmbeddedError("), i);
        assertTrue(i.contains("XmlDocument doc = XmlDocument::CreateFromXmlStream(body);"), i);
        assertTrue(i.contains("doc.GetRootElement().GetName() == Aws::String(\"Error\")"), i);
        assertFalse(i.contains("return false; }"), "impl must not be the one-line stub");
    }

    @Test
    void restXml_withoutEmbeddedErrorsTrait_omitsHasEmbeddedError() {
        var req = reqWith(false, false); var model = modelWith(req);
        ProtocolTraits xml = new RestXmlProtocolTraits();
        String d = render(w -> xml.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertFalse(d.contains("HasEmbeddedError"), d);
        String i = render(w -> xml.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThing(), svcAthena(), model, "Example"));
        assertFalse(i.contains("HasEmbeddedError"), i);
    }

    // ---------- Query/EC2 request contract (Axis-1 gating + protected DumpBodyToUrl) ----------

    @Test
    void queryXml_serializePayloadAndDumpBodyToUrlImpl() {
        // DumpBodyToUrl DECL is emitted by RequestRenderer (gated on SupportsPresigningTrait), not the
        // query traits; the IMPL is here, gated on the SAME operation trait so decl+impl stay symmetric.
        var req = reqWith(false, false); var model = modelWith(req);
        ProtocolTraits q = new QueryXmlProtocolTraits(Protocol.QUERY_XML);
        String d = renderInClassBody(w -> q.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThingPresigning(), model));
        assertTrue(d.contains("Aws::String SerializePayload() const override;"), d);
        assertFalse(d.contains("DumpBodyToUrl"),
            "DumpBodyToUrl decl moved to RequestRenderer; query traits must not emit it: " + d);
        assertFalse(d.contains("GetRequestSpecificHeaders"), d);
        String i = render(w -> q.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThingPresigning(), svcAthena(), model, "Example"));
        assertTrue(i.contains("Aws::String DoThingRequest::SerializePayload() const { return {}; }"), i);
        assertTrue(i.contains("void DoThingRequest::DumpBodyToUrl(Aws::Http::URI& uri) const { uri.SetQueryString(SerializePayload()); }"), i);
    }

    @Test
    void queryXml_withoutPresigningOperation_omitsDumpBodyToUrlImpl() {
        // Compile-break regression: the impl must be ABSENT when the operation lacks the trait, so a
        // Unit-input op that never got the operation trait doesn't emit an impl with no declaration.
        var req = reqWith(false, false); var model = modelWith(req);
        ProtocolTraits q = new QueryXmlProtocolTraits(Protocol.QUERY_XML);
        String i = render(w -> q.writeRequestMethodImpls(w, "DoThingRequest", req, opDoThing(), svcAthena(), model, "Example"));
        assertTrue(i.contains("Aws::String DoThingRequest::SerializePayload() const { return {}; }"), i);
        assertFalse(i.contains("DumpBodyToUrl"),
            "operation without SupportsPresigningTrait must not emit the DumpBodyToUrl impl: " + i);
    }

    @Test
    void queryXml_withHeaderMember_ignoresHttpBindings() {
        // aws-query / ec2 are RPC protocols: a member's @httpHeader is ignored (C2J parity), so no header method.
        var req = reqWith(true, false); var model = modelWith(req);
        ProtocolTraits q = new QueryXmlProtocolTraits(Protocol.QUERY_XML);
        String d = renderInClassBody(w -> q.writeRequestMethodDecls(w, "AWS_EX_API", req, opDoThing(), model));
        assertFalse(d.contains("GetRequestSpecificHeaders() const override;"), d);
        assertFalse(d.contains("DumpBodyToUrl"),
            "DumpBodyToUrl decl moved to RequestRenderer; query traits must not emit it: " + d);
    }

    // ---------- Query/EC2 result request id (from the x-amzn-requestid header) ----------

    @Test
    void queryResult_readsRequestIdHeaderIntoResponseMetadata() {
        var req = reqWith(false, false); var model = modelWith(req);
        String out = render(w -> new QueryXmlProtocolTraits(Protocol.QUERY_XML)
            .writeResultSerdeImpls(w, "GetThingResult", req, model, "IAM"));
        // The body reaches the ClientProtocol unparsed, so the request id comes from the header first...
        assertTrue(out.contains("headers.find(\"x-amzn-requestid\")"), out);
        assertTrue(out.contains("m_responseMetadata.SetRequestId(requestIdIter->second);"), out);
        // ...and only without the header from <ResponseMetadata><RequestId> in the body, as the legacy parser reads it.
        assertTrue(out.indexOf("headers.find") < out.indexOf("FirstChild(\"ResponseMetadata\")"), out);
        assertTrue(out.contains("metadataNode.FirstChild(\"RequestId\")"), out);
        assertFalse(out.contains("FirstChild(\"requestId\")"), out);
    }

    @Test
    void queryResult_logTagIsFullyQualified() {
        // C2J logs with the fully-qualified class name (Aws::<namespace>::Model::<class>).
        var req = reqWith(false, false); var model = modelWith(req);
        String out = render(w -> new QueryXmlProtocolTraits(Protocol.QUERY_XML)
            .writeResultSerdeImpls(w, "GetThingResult", req, model, "IAM"));
        assertTrue(out.contains("AWS_LOGSTREAM_DEBUG(\"Aws::IAM::Model::GetThingResult\""), out);
    }

    @Test
    void ec2Result_readsRequestIdHeader() {
        var req = reqWith(false, false); var model = modelWith(req);
        String out = render(w -> new QueryXmlProtocolTraits(Protocol.EC2)
            .writeResultSerdeImpls(w, "GetThingResult", req, model, "IAM"));
        assertTrue(out.contains("headers.find(\"x-amzn-requestid\")"), out);
        assertTrue(out.contains("SetRequestId"), out);
        // Without the header, ec2 falls back to the top-level <requestId> in the body.
        assertTrue(out.indexOf("headers.find") < out.indexOf("rootNode.FirstChild(\"requestId\")"), out);
        assertFalse(out.contains("FirstChild(\"ResponseMetadata\")"), out);
    }
}
