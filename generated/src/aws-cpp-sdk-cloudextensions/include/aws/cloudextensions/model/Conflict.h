/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/DependencyStateConflict.h>
#include <aws/cloudextensions/model/DuplicateValueConflict.h>
#include <aws/cloudextensions/model/ResourceStateConflict.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CloudExtensions {
namespace Model {

/**
 * <p>What a request conflicts with. Exactly one member is set.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/Conflict">AWS
 * API Reference</a></p>
 */
class Conflict {
 public:
  AWS_CLOUDEXTENSIONS_API Conflict() = default;
  AWS_CLOUDEXTENSIONS_API Conflict(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Conflict& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Another resource already has the value the request gives a field that must be
   * unique, such as a profile's name.</p>
   */
  inline const DuplicateValueConflict& GetDuplicateValue() const { return m_duplicateValue; }
  inline bool DuplicateValueHasBeenSet() const { return m_duplicateValueHasBeenSet; }
  template <typename DuplicateValueT = DuplicateValueConflict>
  void SetDuplicateValue(DuplicateValueT&& value) {
    m_duplicateValueHasBeenSet = true;
    m_duplicateValue = std::forward<DuplicateValueT>(value);
  }
  template <typename DuplicateValueT = DuplicateValueConflict>
  Conflict& WithDuplicateValue(DuplicateValueT&& value) {
    SetDuplicateValue(std::forward<DuplicateValueT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The target resource's state doesn't allow the request.</p>
   */
  inline const ResourceStateConflict& GetResourceState() const { return m_resourceState; }
  inline bool ResourceStateHasBeenSet() const { return m_resourceStateHasBeenSet; }
  template <typename ResourceStateT = ResourceStateConflict>
  void SetResourceState(ResourceStateT&& value) {
    m_resourceStateHasBeenSet = true;
    m_resourceState = std::forward<ResourceStateT>(value);
  }
  template <typename ResourceStateT = ResourceStateConflict>
  Conflict& WithResourceState(ResourceStateT&& value) {
    SetResourceState(std::forward<ResourceStateT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A resource the request depends on is in a state that doesn't allow the
   * request, such as a draft revised after the caller read its draftRevision.</p>
   */
  inline const DependencyStateConflict& GetDependencyState() const { return m_dependencyState; }
  inline bool DependencyStateHasBeenSet() const { return m_dependencyStateHasBeenSet; }
  template <typename DependencyStateT = DependencyStateConflict>
  void SetDependencyState(DependencyStateT&& value) {
    m_dependencyStateHasBeenSet = true;
    m_dependencyState = std::forward<DependencyStateT>(value);
  }
  template <typename DependencyStateT = DependencyStateConflict>
  Conflict& WithDependencyState(DependencyStateT&& value) {
    SetDependencyState(std::forward<DependencyStateT>(value));
    return *this;
  }
  ///@}
 private:
  DuplicateValueConflict m_duplicateValue;

  ResourceStateConflict m_resourceState;

  DependencyStateConflict m_dependencyState;
  bool m_duplicateValueHasBeenSet = false;
  bool m_resourceStateHasBeenSet = false;
  bool m_dependencyStateHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
