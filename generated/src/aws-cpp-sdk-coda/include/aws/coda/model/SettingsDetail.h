/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/coda/CODA_EXPORTS.h>
#include <aws/coda/model/SessionContextMapping.h>
#include <aws/core/utils/DateTime.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace CODA {
namespace Model {

/**
 * <p>The settings of a service provider account.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/coda-2026-10-07/SettingsDetail">AWS
 * API Reference</a></p>
 */
class SettingsDetail {
 public:
  AWS_CODA_API SettingsDetail() = default;
  AWS_CODA_API SettingsDetail(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API SettingsDetail& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CODA_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The session context mapping of the account.</p>
   */
  inline const SessionContextMapping& GetSessionContextMapping() const { return m_sessionContextMapping; }
  inline bool SessionContextMappingHasBeenSet() const { return m_sessionContextMappingHasBeenSet; }
  template <typename SessionContextMappingT = SessionContextMapping>
  void SetSessionContextMapping(SessionContextMappingT&& value) {
    m_sessionContextMappingHasBeenSet = true;
    m_sessionContextMapping = std::forward<SessionContextMappingT>(value);
  }
  template <typename SessionContextMappingT = SessionContextMapping>
  SettingsDetail& WithSessionContextMapping(SessionContextMappingT&& value) {
    SetSessionContextMapping(std::forward<SessionContextMappingT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the settings were created.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAt() const { return m_createdAt; }
  inline bool CreatedAtHasBeenSet() const { return m_createdAtHasBeenSet; }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  void SetCreatedAt(CreatedAtT&& value) {
    m_createdAtHasBeenSet = true;
    m_createdAt = std::forward<CreatedAtT>(value);
  }
  template <typename CreatedAtT = Aws::Utils::DateTime>
  SettingsDetail& WithCreatedAt(CreatedAtT&& value) {
    SetCreatedAt(std::forward<CreatedAtT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The date and time when the settings were last updated.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAt() const { return m_updatedAt; }
  inline bool UpdatedAtHasBeenSet() const { return m_updatedAtHasBeenSet; }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  void SetUpdatedAt(UpdatedAtT&& value) {
    m_updatedAtHasBeenSet = true;
    m_updatedAt = std::forward<UpdatedAtT>(value);
  }
  template <typename UpdatedAtT = Aws::Utils::DateTime>
  SettingsDetail& WithUpdatedAt(UpdatedAtT&& value) {
    SetUpdatedAt(std::forward<UpdatedAtT>(value));
    return *this;
  }
  ///@}
 private:
  SessionContextMapping m_sessionContextMapping;

  Aws::Utils::DateTime m_createdAt{};

  Aws::Utils::DateTime m_updatedAt{};
  bool m_sessionContextMappingHasBeenSet = false;
  bool m_createdAtHasBeenSet = false;
  bool m_updatedAtHasBeenSet = false;
};

}  // namespace Model
}  // namespace CODA
}  // namespace Aws
