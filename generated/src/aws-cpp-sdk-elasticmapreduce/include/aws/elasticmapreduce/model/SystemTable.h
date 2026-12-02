/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTableStatus.h>
#include <aws/elasticmapreduce/model/SystemTableType.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace EMR {
namespace Model {

/**
 * <p>A system table and its status for a platform.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/SystemTable">AWS
 * API Reference</a></p>
 */
class SystemTable {
 public:
  AWS_EMR_API SystemTable() = default;
  AWS_EMR_API SystemTable(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API SystemTable& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The type of the system table.</p>
   */
  inline SystemTableType GetTableType() const { return m_tableType; }
  inline bool TableTypeHasBeenSet() const { return m_tableTypeHasBeenSet; }
  inline void SetTableType(SystemTableType value) {
    m_tableTypeHasBeenSet = true;
    m_tableType = value;
  }
  inline SystemTable& WithTableType(SystemTableType value) {
    SetTableType(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The status of the system table for the platform.</p>
   */
  inline SystemTableStatus GetStatus() const { return m_status; }
  inline bool StatusHasBeenSet() const { return m_statusHasBeenSet; }
  inline void SetStatus(SystemTableStatus value) {
    m_statusHasBeenSet = true;
    m_status = value;
  }
  inline SystemTable& WithStatus(SystemTableStatus value) {
    SetStatus(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Why the table is <code>FAILED</code>. Present only when <code>Status</code>
   * is <code>FAILED</code>.</p>
   */
  inline const Aws::String& GetStatusReason() const { return m_statusReason; }
  inline bool StatusReasonHasBeenSet() const { return m_statusReasonHasBeenSet; }
  template <typename StatusReasonT = Aws::String>
  void SetStatusReason(StatusReasonT&& value) {
    m_statusReasonHasBeenSet = true;
    m_statusReason = std::forward<StatusReasonT>(value);
  }
  template <typename StatusReasonT = Aws::String>
  SystemTable& WithStatusReason(StatusReasonT&& value) {
    SetStatusReason(std::forward<StatusReasonT>(value));
    return *this;
  }
  ///@}
 private:
  SystemTableType m_tableType{SystemTableType::NOT_SET};

  SystemTableStatus m_status{SystemTableStatus::NOT_SET};

  Aws::String m_statusReason;
  bool m_tableTypeHasBeenSet = false;
  bool m_statusHasBeenSet = false;
  bool m_statusReasonHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
