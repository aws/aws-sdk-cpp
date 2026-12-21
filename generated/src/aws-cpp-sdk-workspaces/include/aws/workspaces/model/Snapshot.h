/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/DateTime.h>
#include <aws/crt/cbor/Cbor.h>
#include <aws/workspaces/WorkSpaces_EXPORTS.h>
#include <aws/workspaces/model/SnapshotProperties.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace WorkSpaces {
namespace Model {

/**
 * <p>Describes a snapshot.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/workspaces-2015-04-08/Snapshot">AWS
 * API Reference</a></p>
 */
class Snapshot {
 public:
  AWS_WORKSPACES_API Snapshot() = default;
  AWS_WORKSPACES_API Snapshot(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API Snapshot& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_WORKSPACES_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The time when the snapshot was created.</p>
   */
  inline const Aws::Utils::DateTime& GetSnapshotTime() const { return m_snapshotTime; }
  inline bool SnapshotTimeHasBeenSet() const { return m_snapshotTimeHasBeenSet; }
  template <typename SnapshotTimeT = Aws::Utils::DateTime>
  void SetSnapshotTime(SnapshotTimeT&& value) {
    m_snapshotTimeHasBeenSet = true;
    m_snapshotTime = std::forward<SnapshotTimeT>(value);
  }
  template <typename SnapshotTimeT = Aws::Utils::DateTime>
  Snapshot& WithSnapshotTime(SnapshotTimeT&& value) {
    SetSnapshotTime(std::forward<SnapshotTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The time when the snapshot expires. After this time, you can't use the
   * snapshot to restore or rebuild the WorkSpace.</p>
   */
  inline const Aws::Utils::DateTime& GetExpirationTime() const { return m_expirationTime; }
  inline bool ExpirationTimeHasBeenSet() const { return m_expirationTimeHasBeenSet; }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  void SetExpirationTime(ExpirationTimeT&& value) {
    m_expirationTimeHasBeenSet = true;
    m_expirationTime = std::forward<ExpirationTimeT>(value);
  }
  template <typename ExpirationTimeT = Aws::Utils::DateTime>
  Snapshot& WithExpirationTime(ExpirationTimeT&& value) {
    SetExpirationTime(std::forward<ExpirationTimeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The properties of the snapshot, including how it differs from the WorkSpace
   * as it is now.</p>
   */
  inline const SnapshotProperties& GetSnapshotProperties() const { return m_snapshotProperties; }
  inline bool SnapshotPropertiesHasBeenSet() const { return m_snapshotPropertiesHasBeenSet; }
  template <typename SnapshotPropertiesT = SnapshotProperties>
  void SetSnapshotProperties(SnapshotPropertiesT&& value) {
    m_snapshotPropertiesHasBeenSet = true;
    m_snapshotProperties = std::forward<SnapshotPropertiesT>(value);
  }
  template <typename SnapshotPropertiesT = SnapshotProperties>
  Snapshot& WithSnapshotProperties(SnapshotPropertiesT&& value) {
    SetSnapshotProperties(std::forward<SnapshotPropertiesT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Utils::DateTime m_snapshotTime{};

  Aws::Utils::DateTime m_expirationTime{};

  SnapshotProperties m_snapshotProperties;
  bool m_snapshotTimeHasBeenSet = false;
  bool m_expirationTimeHasBeenSet = false;
  bool m_snapshotPropertiesHasBeenSet = false;
};

}  // namespace Model
}  // namespace WorkSpaces
}  // namespace Aws
