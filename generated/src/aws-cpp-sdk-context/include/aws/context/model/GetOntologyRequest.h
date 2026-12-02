/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/OntologySourceFormat.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 * <p>Identifies the ontology to return and, optionally, the version.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/GetOntologyRequest">AWS
 * API Reference</a></p>
 */
class GetOntologyRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API GetOntologyRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "GetOntology"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ontology to return, by its ID or ARN (see
   * <code>OntologyIdentifier</code>).</p>
   */
  inline const Aws::String& GetOntologyId() const { return m_ontologyId; }
  inline bool OntologyIdHasBeenSet() const { return m_ontologyIdHasBeenSet; }
  template <typename OntologyIdT = Aws::String>
  void SetOntologyId(OntologyIdT&& value) {
    m_ontologyIdHasBeenSet = true;
    m_ontologyId = std::forward<OntologyIdT>(value);
  }
  template <typename OntologyIdT = Aws::String>
  GetOntologyRequest& WithOntologyId(OntologyIdT&& value) {
    SetOntologyId(std::forward<OntologyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The version to return, in MAJOR.MINOR.PATCH form, for example
   * <code>1.0.0</code>. If you omit it, GetOntology returns the current default
   * version.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  GetOntologyRequest& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Return the version's source document in <code>source</code>, in this format,
   * in place of the template. The response then has no <code>template</code>. The
   * format must be the version's <code>sourceFormat</code>. On a <code>DRAFT</code>
   * ontology, GetOntology returns the draft, with or without <code>version</code>
   * (its only version is 1.0.0). If the ontology is AWS managed, whose source is
   * never returned, or the version has no source document, the request fails with
   * <code>ValidationException</code>. If you omit it, the response has the template
   * and no source.</p>
   */
  inline OntologySourceFormat GetSourceFormat() const { return m_sourceFormat; }
  inline bool SourceFormatHasBeenSet() const { return m_sourceFormatHasBeenSet; }
  inline void SetSourceFormat(OntologySourceFormat value) {
    m_sourceFormatHasBeenSet = true;
    m_sourceFormat = value;
  }
  inline GetOntologyRequest& WithSourceFormat(OntologySourceFormat value) {
    SetSourceFormat(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyId;

  Aws::String m_version;

  OntologySourceFormat m_sourceFormat{OntologySourceFormat::NOT_SET};
  bool m_ontologyIdHasBeenSet = false;
  bool m_versionHasBeenSet = false;
  bool m_sourceFormatHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
