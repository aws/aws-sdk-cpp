/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/assurance/AssuranceRequest.h>
#include <aws/assurance/Assurance_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

#include <utility>

namespace Aws {
namespace Assurance {
namespace Model {

/**
 */
class CreateProjectRequest : public AssuranceRequest {
 public:
  AWS_ASSURANCE_API CreateProjectRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateProject"; }

  AWS_ASSURANCE_API Aws::String SerializePayload() const override;

  AWS_ASSURANCE_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>The ARN of this governance environment.</p>
   */
  inline const Aws::String& GetEnvironmentArn() const { return m_environmentArn; }
  inline bool EnvironmentArnHasBeenSet() const { return m_environmentArnHasBeenSet; }
  template <typename EnvironmentArnT = Aws::String>
  void SetEnvironmentArn(EnvironmentArnT&& value) {
    m_environmentArnHasBeenSet = true;
    m_environmentArn = std::forward<EnvironmentArnT>(value);
  }
  template <typename EnvironmentArnT = Aws::String>
  CreateProjectRequest& WithEnvironmentArn(EnvironmentArnT&& value) {
    SetEnvironmentArn(std::forward<EnvironmentArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the project.</p>
   */
  inline const Aws::String& GetProject() const { return m_project; }
  inline bool ProjectHasBeenSet() const { return m_projectHasBeenSet; }
  template <typename ProjectT = Aws::String>
  void SetProject(ProjectT&& value) {
    m_projectHasBeenSet = true;
    m_project = std::forward<ProjectT>(value);
  }
  template <typename ProjectT = Aws::String>
  CreateProjectRequest& WithProject(ProjectT&& value) {
    SetProject(std::forward<ProjectT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The filters that determine which resources are in scope.</p>
   */
  inline const Aws::Vector<Aws::String>& GetResourceFilters() const { return m_resourceFilters; }
  inline bool ResourceFiltersHasBeenSet() const { return m_resourceFiltersHasBeenSet; }
  template <typename ResourceFiltersT = Aws::Vector<Aws::String>>
  void SetResourceFilters(ResourceFiltersT&& value) {
    m_resourceFiltersHasBeenSet = true;
    m_resourceFilters = std::forward<ResourceFiltersT>(value);
  }
  template <typename ResourceFiltersT = Aws::Vector<Aws::String>>
  CreateProjectRequest& WithResourceFilters(ResourceFiltersT&& value) {
    SetResourceFilters(std::forward<ResourceFiltersT>(value));
    return *this;
  }
  template <typename ResourceFiltersT = Aws::String>
  CreateProjectRequest& AddResourceFilters(ResourceFiltersT&& value) {
    m_resourceFiltersHasBeenSet = true;
    m_resourceFilters.emplace_back(std::forward<ResourceFiltersT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_environmentArn;

  Aws::String m_project;

  Aws::Vector<Aws::String> m_resourceFilters;
  bool m_environmentArnHasBeenSet = false;
  bool m_projectHasBeenSet = false;
  bool m_resourceFiltersHasBeenSet = false;
};

}  // namespace Model
}  // namespace Assurance
}  // namespace Aws
