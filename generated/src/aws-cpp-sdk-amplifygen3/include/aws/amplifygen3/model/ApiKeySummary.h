/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/ApiKeyStatus.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AmplifyGen3 {
namespace Model {

/**
 * <p>Summary information about an API key. The summary doesn't include the key
 * value.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ApiKeySummary">AWS
 * API Reference</a></p>
 */
class ApiKeySummary {
 public:
  AWS_AMPLIFYGEN3_API ApiKeySummary() = default;
  AWS_AMPLIFYGEN3_API ApiKeySummary(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API ApiKeySummary& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The ID of the API key.</p>
   */
  inline const Aws::String& GetApiKeyId() const { return m_apiKeyId; }
  inline bool ApiKeyIdHasBeenSet() const { return m_apiKeyIdHasBeenSet; }
  template <typename ApiKeyIdT = Aws::String>
  void SetApiKeyId(ApiKeyIdT&& value) {
    m_apiKeyIdHasBeenSet = true;
    m_apiKeyId = std::forward<ApiKeyIdT>(value);
  }
  template <typename ApiKeyIdT = Aws::String>
  ApiKeySummary& WithApiKeyId(ApiKeyIdT&& value) {
    SetApiKeyId(std::forward<ApiKeyIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the API key.</p>
   */
  inline ApiKeyStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(ApiKeyStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline ApiKeySummary& WithStatus(ApiKeyStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the API key was created. The value is in ISO-8601
   * format.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  ApiKeySummary& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time at which the API key was last updated. The value is in ISO-8601
   * format. For a key that was never updated, this is the same as the creation
   * time.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  ApiKeySummary& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_apiKeyId;

  ApiKeyStatus m_status{ApiKeyStatus::NOT_SET};

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_apiKeyIdHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
