/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/AwsServiceCapability.h>
#include <aws/cloudextensions/model/ExecCapability.h>
#include <aws/cloudextensions/model/FileSystemCapability.h>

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
 * <p>The definition for a requested capability. Exactly one member must be set,
 * indicating the capability type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/CapabilityDefinition">AWS
 * API Reference</a></p>
 */
class CapabilityDefinition {
 public:
  AWS_CLOUDEXTENSIONS_API CapabilityDefinition() = default;
  AWS_CLOUDEXTENSIONS_API CapabilityDefinition(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API CapabilityDefinition& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Access to the host filesystem.</p>
   */
  inline const FileSystemCapability& GetFilesystem() const { return m_filesystem; }
  inline bool FilesystemHasBeenSet() const { return m_filesystemHasBeenSet; }
  template <typename FilesystemT = FileSystemCapability>
  void SetFilesystem(FilesystemT&& value) {
    m_filesystemHasBeenSet = true;
    m_filesystem = std::forward<FilesystemT>(value);
  }
  template <typename FilesystemT = FileSystemCapability>
  CapabilityDefinition& WithFilesystem(FilesystemT&& value) {
    SetFilesystem(std::forward<FilesystemT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Permission to call AWS service APIs.</p>
   */
  inline const AwsServiceCapability& GetAws() const { return m_aws; }
  inline bool AwsHasBeenSet() const { return m_awsHasBeenSet; }
  template <typename AwsT = AwsServiceCapability>
  void SetAws(AwsT&& value) {
    m_awsHasBeenSet = true;
    m_aws = std::forward<AwsT>(value);
  }
  template <typename AwsT = AwsServiceCapability>
  CapabilityDefinition& WithAws(AwsT&& value) {
    SetAws(std::forward<AwsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Permission to execute a host command.</p>
   */
  inline const ExecCapability& GetExec() const { return m_exec; }
  inline bool ExecHasBeenSet() const { return m_execHasBeenSet; }
  template <typename ExecT = ExecCapability>
  void SetExec(ExecT&& value) {
    m_execHasBeenSet = true;
    m_exec = std::forward<ExecT>(value);
  }
  template <typename ExecT = ExecCapability>
  CapabilityDefinition& WithExec(ExecT&& value) {
    SetExec(std::forward<ExecT>(value));
    return *this;
  }
  ///@}
 private:
  FileSystemCapability m_filesystem;

  AwsServiceCapability m_aws;

  ExecCapability m_exec;
  bool m_filesystemHasBeenSet = false;
  bool m_awsHasBeenSet = false;
  bool m_execHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
