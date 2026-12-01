/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/Conflict.h>
#include <aws/core/utils/memory/stl/AWSString.h>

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
 * <p>The request conflicts with the current state of the resource.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/ConflictException">AWS
 * API Reference</a></p>
 */
class ConflictException {
 public:
  AWS_CLOUDEXTENSIONS_API ConflictException() = default;
  AWS_CLOUDEXTENSIONS_API ConflictException(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API ConflictException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A short summary that is the same for every ConflictException. Read conflict
   * for the details.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  ConflictException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The details of the conflict.</p>
   */
  inline const Conflict& GetConflict() const { return m_conflict; }
  inline bool ConflictHasBeenSet() const { return m_conflictHasBeenSet; }
  template <typename ConflictT = Conflict>
  void SetConflict(ConflictT&& value) {
    m_conflictHasBeenSet = true;
    m_conflict = std::forward<ConflictT>(value);
  }
  template <typename ConflictT = Conflict>
  ConflictException& WithConflict(ConflictT&& value) {
    SetConflict(std::forward<ConflictT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  Conflict m_conflict;
  bool m_messageHasBeenSet = false;
  bool m_conflictHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
