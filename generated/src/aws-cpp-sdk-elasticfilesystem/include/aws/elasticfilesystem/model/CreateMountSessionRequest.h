/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/elasticfilesystem/EFSRequest.h>
#include <aws/elasticfilesystem/EFS_EXPORTS.h>
#include <aws/elasticfilesystem/model/NetworkOrigin.h>

#include <utility>

namespace Aws {
namespace EFS {
namespace Model {

/**
 * <p>The parameters for creating a mount session for an Amazon EFS file
 * system.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/elasticfilesystem-2015-02-01/CreateMountSessionRequest">AWS
 * API Reference</a></p>
 */
class CreateMountSessionRequest : public EFSRequest {
 public:
  AWS_EFS_API CreateMountSessionRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateMountSession"; }

  AWS_EFS_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The ID of the file system for which to create the mount session.</p>
   */
  inline const Aws::String& GetFileSystemId() const { return m_fileSystemId; }
  inline bool FileSystemIdHasBeenSet() const { return m_fileSystemIdHasBeenSet; }
  template <typename FileSystemIdT = Aws::String>
  void SetFileSystemId(FileSystemIdT&& value) {
    m_fileSystemIdHasBeenSet = true;
    m_fileSystemId = std::forward<FileSystemIdT>(value);
  }
  template <typename FileSystemIdT = Aws::String>
  CreateMountSessionRequest& WithFileSystemId(FileSystemIdT&& value) {
    SetFileSystemId(std::forward<FileSystemIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the Availability Zone (for example, <code>use1-az1</code>) in which
   * you prefer the returned endpoints to be located. The Availability Zone must be
   * in the same Amazon Web Services Region as the file system. This preference is
   * best effort: if Amazon EFS can't provide an endpoint in the preferred
   * Availability Zone, it returns endpoints in another Availability Zone instead of
   * failing the request. If you don't specify a value, Amazon EFS returns endpoints
   * without an Availability Zone preference.</p>
   */
  inline const Aws::String& GetPreferredAvailabilityZoneId() const { return m_preferredAvailabilityZoneId; }
  inline bool PreferredAvailabilityZoneIdHasBeenSet() const { return m_preferredAvailabilityZoneIdHasBeenSet; }
  template <typename PreferredAvailabilityZoneIdT = Aws::String>
  void SetPreferredAvailabilityZoneId(PreferredAvailabilityZoneIdT&& value) {
    m_preferredAvailabilityZoneIdHasBeenSet = true;
    m_preferredAvailabilityZoneId = std::forward<PreferredAvailabilityZoneIdT>(value);
  }
  template <typename PreferredAvailabilityZoneIdT = Aws::String>
  CreateMountSessionRequest& WithPreferredAvailabilityZoneId(PreferredAvailabilityZoneIdT&& value) {
    SetPreferredAvailabilityZoneId(std::forward<PreferredAvailabilityZoneIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Indicates whether the client connects to the file system from within the
   * Amazon Web Services Cloud (<code>AWS_NETWORK</code>). External network
   * (<code>EXTERNAL_NETWORK</code>) connections are not supported.</p>
   */
  inline NetworkOrigin GetNetworkOrigin() const { return m_networkOrigin; }
  inline bool NetworkOriginHasBeenSet() const { return m_networkOriginHasBeenSet; }
  inline void SetNetworkOrigin(NetworkOrigin value) {
    m_networkOriginHasBeenSet = true;
    m_networkOrigin = value;
  }
  inline CreateMountSessionRequest& WithNetworkOrigin(NetworkOrigin value) {
    SetNetworkOrigin(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_fileSystemId;

  Aws::String m_preferredAvailabilityZoneId;

  NetworkOrigin m_networkOrigin{NetworkOrigin::NOT_SET};
  bool m_fileSystemIdHasBeenSet = false;
  bool m_preferredAvailabilityZoneIdHasBeenSet = false;
  bool m_networkOriginHasBeenSet = false;
};

}  // namespace Model
}  // namespace EFS
}  // namespace Aws
