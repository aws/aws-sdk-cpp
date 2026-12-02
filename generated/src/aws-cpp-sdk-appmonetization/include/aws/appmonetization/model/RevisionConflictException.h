/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>The request's revision does not match the resource's current revision. Retry
 * with the current revision.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/RevisionConflictException">AWS
 * API Reference</a></p>
 */
class RevisionConflictException {
 public:
  AWS_APPMONETIZATION_API RevisionConflictException() = default;
  AWS_APPMONETIZATION_API RevisionConflictException(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API RevisionConflictException& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Human-readable description of the revision conflict.</p>
   */
  inline const Aws::String& GetMessage() const { return m_message; }
  inline bool MessageHasBeenSet() const { return m_messageHasBeenSet; }
  template <typename MessageT = Aws::String>
  void SetMessage(MessageT&& value) {
    m_messageHasBeenSet = true;
    m_message = std::forward<MessageT>(value);
  }
  template <typename MessageT = Aws::String>
  RevisionConflictException& WithMessage(MessageT&& value) {
    SetMessage(std::forward<MessageT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Current revision, so the client can retry without a separate read.</p>
   */
  inline int GetCurrentRevision() const { return m_currentRevision; }
  inline bool CurrentRevisionHasBeenSet() const { return m_currentRevisionHasBeenSet; }
  inline void SetCurrentRevision(int value) {
    m_currentRevisionHasBeenSet = true;
    m_currentRevision = value;
  }
  inline RevisionConflictException& WithCurrentRevision(int value) {
    SetCurrentRevision(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_message;

  int m_currentRevision{0};
  bool m_messageHasBeenSet = false;
  bool m_currentRevisionHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
