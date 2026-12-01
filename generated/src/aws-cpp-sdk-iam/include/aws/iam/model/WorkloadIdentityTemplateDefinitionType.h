/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSMap.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityReplacementValueEntry.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Xml {
class XmlNode;
}  // namespace Xml
}  // namespace Utils
namespace IAM {
namespace Model {

/**
 * <p>Names a service-owned template definition and carries only the values that
 * definition leaves open.</p> <p>This data type is used as a request parameter in
 * the <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_CreateWorkloadIdentityTemplate.html">CreateWorkloadIdentityTemplate</a>
 * operation, where supplying it selects the template definition mode. In that mode
 * the service renders <code>PathPattern</code> and <code>AttestationPolicy</code>
 * from the definition, so you author neither.</p> <p>There is no <code>Tags</code>
 * member here. Tags are the request's top-level <code>Tags</code> parameter in
 * both modes, as on every other create operation, so a definition carries only the
 * values it leaves open and <code>ReplacementValues</code> is never a channel for
 * tags.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityTemplateDefinitionType">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityTemplateDefinitionType {
 public:
  AWS_IAM_API WorkloadIdentityTemplateDefinitionType() = default;
  AWS_IAM_API WorkloadIdentityTemplateDefinitionType(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityTemplateDefinitionType& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the service-owned template definition to
   * render from.</p>
   */
  inline const Aws::String& GetTemplateDefinitionArn() const { return m_templateDefinitionArn; }
  inline bool TemplateDefinitionArnHasBeenSet() const { return m_templateDefinitionArnHasBeenSet; }
  template <typename TemplateDefinitionArnT = Aws::String>
  void SetTemplateDefinitionArn(TemplateDefinitionArnT&& value) {
    m_templateDefinitionArnHasBeenSet = true;
    m_templateDefinitionArn = std::forward<TemplateDefinitionArnT>(value);
  }
  template <typename TemplateDefinitionArnT = Aws::String>
  WorkloadIdentityTemplateDefinitionType& WithTemplateDefinitionArn(TemplateDefinitionArnT&& value) {
    SetTemplateDefinitionArn(std::forward<TemplateDefinitionArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The values the definition leaves open, keyed by the name the definition gives
   * each one.</p>
   */
  inline const Aws::Map<Aws::String, WorkloadIdentityReplacementValueEntry>& GetReplacementValues() const { return m_replacementValues; }
  inline bool ReplacementValuesHasBeenSet() const { return m_replacementValuesHasBeenSet; }
  template <typename ReplacementValuesT = Aws::Map<Aws::String, WorkloadIdentityReplacementValueEntry>>
  void SetReplacementValues(ReplacementValuesT&& value) {
    m_replacementValuesHasBeenSet = true;
    m_replacementValues = std::forward<ReplacementValuesT>(value);
  }
  template <typename ReplacementValuesT = Aws::Map<Aws::String, WorkloadIdentityReplacementValueEntry>>
  WorkloadIdentityTemplateDefinitionType& WithReplacementValues(ReplacementValuesT&& value) {
    SetReplacementValues(std::forward<ReplacementValuesT>(value));
    return *this;
  }
  template <typename ReplacementValuesKeyT = Aws::String, typename ReplacementValuesValueT = WorkloadIdentityReplacementValueEntry>
  WorkloadIdentityTemplateDefinitionType& AddReplacementValues(ReplacementValuesKeyT&& key, ReplacementValuesValueT&& value) {
    m_replacementValuesHasBeenSet = true;
    m_replacementValues.emplace(std::forward<ReplacementValuesKeyT>(key), std::forward<ReplacementValuesValueT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_templateDefinitionArn;

  Aws::Map<Aws::String, WorkloadIdentityReplacementValueEntry> m_replacementValues;
  bool m_templateDefinitionArnHasBeenSet = false;
  bool m_replacementValuesHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
