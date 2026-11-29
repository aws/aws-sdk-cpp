/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/backup-external/BackupExternal_EXPORTS.h>
#include <aws/backup-external/model/NasProtocol.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace BackupExternal {
namespace Model {

/**
 * <p>The configuration for a network-attached storage (NAS) share.</p><p><h3>See
 * Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/backup-external-2026-01-01/ResourceProviderConfigurationForNasShare">AWS
 * API Reference</a></p>
 */
class ResourceProviderConfigurationForNasShare {
 public:
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForNasShare() = default;
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForNasShare(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API ResourceProviderConfigurationForNasShare& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_BACKUPEXTERNAL_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>NAS share path (e.g., &quot;10.0.0.1:/nfs_share&quot; or
   * &quot;//10.0.0.1/smb_share&quot;).</p>
   */
  inline const Aws::String& GetSharePath() const { return m_sharePath; }
  inline bool SharePathHasBeenSet() const { return m_sharePathHasBeenSet; }
  template <typename SharePathT = Aws::String>
  void SetSharePath(SharePathT&& value) {
    m_sharePathHasBeenSet = true;
    m_sharePath = std::forward<SharePathT>(value);
  }
  template <typename SharePathT = Aws::String>
  ResourceProviderConfigurationForNasShare& WithSharePath(SharePathT&& value) {
    SetSharePath(std::forward<SharePathT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The network protocol used to access the network-attached storage (NAS)
   * share.</p>
   */
  inline NasProtocol GetProtocol() const { return m_protocol; }
  inline bool ProtocolHasBeenSet() const { return m_protocolHasBeenSet; }
  inline void SetProtocol(NasProtocol value) {
    m_protocolHasBeenSet = true;
    m_protocol = value;
  }
  inline ResourceProviderConfigurationForNasShare& WithProtocol(NasProtocol value) {
    SetProtocol(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_sharePath;

  NasProtocol m_protocol{NasProtocol::NOT_SET};
  bool m_sharePathHasBeenSet = false;
  bool m_protocolHasBeenSet = false;
};

}  // namespace Model
}  // namespace BackupExternal
}  // namespace Aws
