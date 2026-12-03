/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/ValidationProofResultChange.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>One predeclared result path, read by the runtime around the existing
 * gate.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ValidationProofResultMaterial">AWS
 * API Reference</a></p>
 */
class ValidationProofResultMaterial {
 public:
  AWS_CONTINUUM_API ValidationProofResultMaterial() = default;
  AWS_CONTINUUM_API ValidationProofResultMaterial(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ValidationProofResultMaterial& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Canonical workspace-relative path or sandbox /tmp/... path.</p>
   */
  inline const Aws::String& GetPath() const { return m_path; }
  inline bool PathHasBeenSet() const { return m_pathHasBeenSet; }
  template <typename PathT = Aws::String>
  void SetPath(PathT&& value) {
    m_pathHasBeenSet = true;
    m_path = std::forward<PathT>(value);
  }
  template <typename PathT = Aws::String>
  ValidationProofResultMaterial& WithPath(PathT&& value) {
    SetPath(std::forward<PathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Computed by comparing runtime reads, never selected by the agent.</p>
   */
  inline ValidationProofResultChange GetChange() const { return m_change; }
  inline bool ChangeHasBeenSet() const { return m_changeHasBeenSet; }
  inline void SetChange(ValidationProofResultChange value) {
    m_changeHasBeenSet = true;
    m_change = value;
  }
  inline ValidationProofResultMaterial& WithChange(ValidationProofResultChange value) {
    SetChange(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present iff the result existed before the gate. Empty text is a real
   * zero-byte file. MODIFIED and DELETED require it. UNCHANGED has both contents
   * present and equal, or both absent.</p>
   */
  inline const Aws::String& GetBefore() const { return m_before; }
  inline bool BeforeHasBeenSet() const { return m_beforeHasBeenSet; }
  template <typename BeforeT = Aws::String>
  void SetBefore(BeforeT&& value) {
    m_beforeHasBeenSet = true;
    m_before = std::forward<BeforeT>(value);
  }
  template <typename BeforeT = Aws::String>
  ValidationProofResultMaterial& WithBefore(BeforeT&& value) {
    SetBefore(std::forward<BeforeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Present iff the result existed after the gate. Empty text is a real zero-byte
   * file. CREATED and MODIFIED require it. UNCHANGED has both contents present and
   * equal, or both absent.</p>
   */
  inline const Aws::String& GetAfter() const { return m_after; }
  inline bool AfterHasBeenSet() const { return m_afterHasBeenSet; }
  template <typename AfterT = Aws::String>
  void SetAfter(AfterT&& value) {
    m_afterHasBeenSet = true;
    m_after = std::forward<AfterT>(value);
  }
  template <typename AfterT = Aws::String>
  ValidationProofResultMaterial& WithAfter(AfterT&& value) {
    SetAfter(std::forward<AfterT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_path;

  ValidationProofResultChange m_change{ValidationProofResultChange::NOT_SET};

  Aws::String m_before;

  Aws::String m_after;
  bool m_pathHasBeenSet = false;
  bool m_changeHasBeenSet = false;
  bool m_beforeHasBeenSet = false;
  bool m_afterHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
