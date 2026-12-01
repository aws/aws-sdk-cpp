/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSStreamFwd.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/iam/IAM_EXPORTS.h>
#include <aws/iam/model/WorkloadIdentityResourceScopeType.h>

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
 * <p>Contains information about one workload identity template, as the template
 * appears on a <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_ListWorkloadIdentityTemplates.html">ListWorkloadIdentityTemplates</a>
 * page.</p> <p>The summary does not carry the attestation policy or the tags. Both
 * are read through their own operations, <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_GetWorkloadIdentityTemplateAttestationPolicy.html">GetWorkloadIdentityTemplateAttestationPolicy</a>
 * and <a
 * href="https://docs.aws.amazon.com/IAM/latest/APIReference/API_ListWorkloadIdentityTemplateTags.html">ListWorkloadIdentityTemplateTags</a>.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/iam-2010-05-08/WorkloadIdentityTemplateSummary">AWS
 * API Reference</a></p>
 */
class WorkloadIdentityTemplateSummary {
 public:
  AWS_IAM_API WorkloadIdentityTemplateSummary() = default;
  AWS_IAM_API WorkloadIdentityTemplateSummary(const Aws::Utils::Xml::XmlNode& xmlNode);
  AWS_IAM_API WorkloadIdentityTemplateSummary& operator=(const Aws::Utils::Xml::XmlNode& xmlNode);

  AWS_IAM_API void OutputToStream(Aws::OStream& ostream, const char* location, unsigned index, const char* locationValue) const;
  AWS_IAM_API void OutputToStream(Aws::OStream& oStream, const char* location) const;

  ///@{
  /**
   * <p>The name of the template, and the leaf of its own resource ARN.</p>
   */
  inline const Aws::String& GetName() const { return m_name; }
  inline bool NameHasBeenSet() const { return m_nameHasBeenSet; }
  template <typename NameT = Aws::String>
  void SetName(NameT&& value) {
    m_nameHasBeenSet = true;
    m_name = std::forward<NameT>(value);
  }
  template <typename NameT = Aws::String>
  WorkloadIdentityTemplateSummary& WithName(NameT&& value) {
    SetName(std::forward<NameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The template's own Amazon Resource Name (ARN). For more information about
   * ARNs, see <a
   * href="https://docs.aws.amazon.com/general/latest/gr/aws-arns-and-namespaces.html">Amazon
   * Resource Names (ARNs)</a> in the <i>Amazon Web Services General
   * Reference</i>.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  WorkloadIdentityTemplateSummary& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the provider the template was created
   * under.</p>
   */
  inline const Aws::String& GetWorkloadIdentityProviderArn() const { return m_workloadIdentityProviderArn; }
  inline bool WorkloadIdentityProviderArnHasBeenSet() const { return m_workloadIdentityProviderArnHasBeenSet; }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  void SetWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    m_workloadIdentityProviderArnHasBeenSet = true;
    m_workloadIdentityProviderArn = std::forward<WorkloadIdentityProviderArnT>(value);
  }
  template <typename WorkloadIdentityProviderArnT = Aws::String>
  WorkloadIdentityTemplateSummary& WithWorkloadIdentityProviderArn(WorkloadIdentityProviderArnT&& value) {
    SetWorkloadIdentityProviderArn(std::forward<WorkloadIdentityProviderArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The scope the template is stored at.</p>
   */
  inline WorkloadIdentityResourceScopeType GetResourceScope() const { return m_resourceScope; }
  inline bool ResourceScopeHasBeenSet() const { return m_resourceScopeHasBeenSet; }
  inline void SetResourceScope(WorkloadIdentityResourceScopeType value) {
    m_resourceScopeHasBeenSet = true;
    m_resourceScope = value;
  }
  inline WorkloadIdentityTemplateSummary& WithResourceScope(WorkloadIdentityResourceScopeType value) {
    SetResourceScope(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The description of the template.</p>
   */
  inline const Aws::String& GetDescription() const { return m_description; }
  inline bool DescriptionHasBeenSet() const { return m_descriptionHasBeenSet; }
  template <typename DescriptionT = Aws::String>
  void SetDescription(DescriptionT&& value) {
    m_descriptionHasBeenSet = true;
    m_description = std::forward<DescriptionT>(value);
  }
  template <typename DescriptionT = Aws::String>
  WorkloadIdentityTemplateSummary& WithDescription(DescriptionT&& value) {
    SetDescription(std::forward<DescriptionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The namespace the pattern sits under.</p>
   */
  inline const Aws::String& GetPathPrefix() const { return m_pathPrefix; }
  inline bool PathPrefixHasBeenSet() const { return m_pathPrefixHasBeenSet; }
  template <typename PathPrefixT = Aws::String>
  void SetPathPrefix(PathPrefixT&& value) {
    m_pathPrefixHasBeenSet = true;
    m_pathPrefix = std::forward<PathPrefixT>(value);
  }
  template <typename PathPrefixT = Aws::String>
  WorkloadIdentityTemplateSummary& WithPathPrefix(PathPrefixT&& value) {
    SetPathPrefix(std::forward<PathPrefixT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The pattern that workload identifiers are rendered from.</p>
   */
  inline const Aws::String& GetPathPattern() const { return m_pathPattern; }
  inline bool PathPatternHasBeenSet() const { return m_pathPatternHasBeenSet; }
  template <typename PathPatternT = Aws::String>
  void SetPathPattern(PathPatternT&& value) {
    m_pathPatternHasBeenSet = true;
    m_pathPattern = std::forward<PathPatternT>(value);
  }
  template <typename PathPatternT = Aws::String>
  WorkloadIdentityTemplateSummary& WithPathPattern(PathPatternT&& value) {
    SetPathPattern(std::forward<PathPatternT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time, in ISO 8601 date-time format, when the template was
   * created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreateDate() const { return m_createDate; }
  inline bool CreateDateHasBeenSet() const { return m_createDateHasBeenSet; }
  template <typename CreateDateT = Aws::Utils::DateTime>
  void SetCreateDate(CreateDateT&& value) {
    m_createDateHasBeenSet = true;
    m_createDate = std::forward<CreateDateT>(value);
  }
  template <typename CreateDateT = Aws::Utils::DateTime>
  WorkloadIdentityTemplateSummary& WithCreateDate(CreateDateT&& value) {
    SetCreateDate(std::forward<CreateDateT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_name;

  Aws::String m_arn;

  Aws::String m_workloadIdentityProviderArn;

  WorkloadIdentityResourceScopeType m_resourceScope{WorkloadIdentityResourceScopeType::NOT_SET};

  Aws::String m_description;

  Aws::String m_pathPrefix;

  Aws::String m_pathPattern;

  Aws::Utils::DateTime m_createDate{};
  bool m_nameHasBeenSet = false;
  bool m_arnHasBeenSet = false;
  bool m_workloadIdentityProviderArnHasBeenSet = false;
  bool m_resourceScopeHasBeenSet = false;
  bool m_descriptionHasBeenSet = false;
  bool m_pathPrefixHasBeenSet = false;
  bool m_pathPatternHasBeenSet = false;
  bool m_createDateHasBeenSet = false;
};

}  // namespace Model
}  // namespace IAM
}  // namespace Aws
