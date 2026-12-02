/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/ContextRequest.h>
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Context {
namespace Model {

/**
 */
class DeleteOntologyInductionRequest : public ContextRequest {
 public:
  AWS_CONTEXT_API DeleteOntologyInductionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "DeleteOntologyInduction"; }

  AWS_CONTEXT_API Aws::String SerializePayload() const override;

  AWS_CONTEXT_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ID or Amazon Resource Name (ARN) of the ontology induction to delete.</p>
   */
  inline const Aws::String& GetOntologyInductionId() const { return m_ontologyInductionId; }
  inline bool OntologyInductionIdHasBeenSet() const { return m_ontologyInductionIdHasBeenSet; }
  template <typename OntologyInductionIdT = Aws::String>
  void SetOntologyInductionId(OntologyInductionIdT&& value) {
    m_ontologyInductionIdHasBeenSet = true;
    m_ontologyInductionId = std::forward<OntologyInductionIdT>(value);
  }
  template <typename OntologyInductionIdT = Aws::String>
  DeleteOntologyInductionRequest& WithOntologyInductionId(OntologyInductionIdT&& value) {
    SetOntologyInductionId(std::forward<OntologyInductionIdT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_ontologyInductionId;
  bool m_ontologyInductionIdHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
