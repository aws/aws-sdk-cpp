/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/dsql/DSQL_EXPORTS.h>
#include <aws/dsql/model/VersionAction.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace DSQL {
namespace Model {

/**
 * <p>A major version of a cluster and the action for that version, in an
 * <i>UpdateCluster</i> request.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/dsql-2018-05-10/VersionEntryRequest">AWS
 * API Reference</a></p>
 */
class VersionEntryRequest {
 public:
  AWS_DSQL_API VersionEntryRequest() = default;
  AWS_DSQL_API VersionEntryRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API VersionEntryRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_DSQL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The major version, such as <code>MVR.2026.1</code>.</p>
   */
  inline const Aws::String& GetVersion() const { return m_version; }
  inline bool VersionHasBeenSet() const { return m_versionHasBeenSet; }
  template <typename VersionT = Aws::String>
  void SetVersion(VersionT&& value) {
    m_versionHasBeenSet = true;
    m_version = std::forward<VersionT>(value);
  }
  template <typename VersionT = Aws::String>
  VersionEntryRequest& WithVersion(VersionT&& value) {
    SetVersion(std::forward<VersionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The action for the version. You can specify the following actions:</p> <dl>
   * <dt>DEFAULT</dt> <dd> <p>The version accepts connections and is the default for
   * new connections. Exactly one version in the list must have this action.</p>
   * </dd> <dt>ALLOW</dt> <dd> <p>The version accepts connections that request it,
   * but isn't the default.</p> </dd> <dt>DRAIN</dt> <dd> <p>The version stops
   * accepting new connections and ends existing connections.</p> </dd>
   * <dt>DECOMMISSION</dt> <dd> <p>Aurora DSQL retires the version permanently. You
   * can't undo this action.</p> </dd> </dl> <p>You can't specify
   * <code>CANCEL</code>, which appears only in responses. To cancel an upgrade, omit
   * the new version from the list.</p>
   */
  inline VersionAction GetAction() const { return m_action; }
  inline bool ActionHasBeenSet() const { return m_actionHasBeenSet; }
  inline void SetAction(VersionAction value) {
    m_actionHasBeenSet = true;
    m_action = value;
  }
  inline VersionEntryRequest& WithAction(VersionAction value) {
    SetAction(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_version;

  VersionAction m_action{VersionAction::NOT_SET};
  bool m_versionHasBeenSet = false;
  bool m_actionHasBeenSet = false;
};

}  // namespace Model
}  // namespace DSQL
}  // namespace Aws
