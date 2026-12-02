/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/elasticmapreduce/EMR_EXPORTS.h>
#include <aws/elasticmapreduce/model/SystemTablesMode.h>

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
 * <p>Specifies which system tables are enabled for a platform.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticmapreduce-2009-03-31/SystemTablesSelection">AWS
 * API Reference</a></p>
 */
class SystemTablesSelection {
 public:
  AWS_EMR_API SystemTablesSelection() = default;
  AWS_EMR_API SystemTablesSelection(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API SystemTablesSelection& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_EMR_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p> <code>ALL</code> enables every system table type and <code>NONE</code>
   * disables every system table type.</p>
   */
  inline SystemTablesMode GetMode() const { return m_mode; }
  inline bool ModeHasBeenSet() const { return m_modeHasBeenSet; }
  inline void SetMode(SystemTablesMode value) {
    m_modeHasBeenSet = true;
    m_mode = value;
  }
  inline SystemTablesSelection& WithMode(SystemTablesMode value) {
    SetMode(value);
    return *this;
  }
  ///@}
 private:
  SystemTablesMode m_mode{SystemTablesMode::NOT_SET};
  bool m_modeHasBeenSet = false;
};

}  // namespace Model
}  // namespace EMR
}  // namespace Aws
