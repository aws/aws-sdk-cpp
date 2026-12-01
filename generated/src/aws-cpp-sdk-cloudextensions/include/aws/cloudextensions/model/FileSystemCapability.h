/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/cloudextensions/CloudExtensions_EXPORTS.h>
#include <aws/cloudextensions/model/AccessModeType.h>
#include <aws/cloudextensions/model/CreateModeType.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>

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
 * <p>Requests access to the host filesystem. The extension can read from or write
 * to specified paths.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/cloudextensions-2026-11-29/FileSystemCapability">AWS
 * API Reference</a></p>
 */
class FileSystemCapability {
 public:
  AWS_CLOUDEXTENSIONS_API FileSystemCapability() = default;
  AWS_CLOUDEXTENSIONS_API FileSystemCapability(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API FileSystemCapability& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CLOUDEXTENSIONS_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>A base directory path. If provided, grants access to this directory and its
   * contents.</p>
   */
  inline const Aws::String& GetDirectory() const { return m_directory; }
  inline bool DirectoryHasBeenSet() const { return m_directoryHasBeenSet; }
  template <typename DirectoryT = Aws::String>
  void SetDirectory(DirectoryT&& value) {
    m_directoryHasBeenSet = true;
    m_directory = std::forward<DirectoryT>(value);
  }
  template <typename DirectoryT = Aws::String>
  FileSystemCapability& WithDirectory(DirectoryT&& value) {
    SetDirectory(std::forward<DirectoryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Specific file paths to grant access to. Use when access to individual files
   * is needed rather than an entire directory.</p>
   */
  inline const Aws::Vector<Aws::String>& GetPaths() const { return m_paths; }
  inline bool PathsHasBeenSet() const { return m_pathsHasBeenSet; }
  template <typename PathsT = Aws::Vector<Aws::String>>
  void SetPaths(PathsT&& value) {
    m_pathsHasBeenSet = true;
    m_paths = std::forward<PathsT>(value);
  }
  template <typename PathsT = Aws::Vector<Aws::String>>
  FileSystemCapability& WithPaths(PathsT&& value) {
    SetPaths(std::forward<PathsT>(value));
    return *this;
  }
  template <typename PathsT = Aws::String>
  FileSystemCapability& AddPaths(PathsT&& value) {
    m_pathsHasBeenSet = true;
    m_paths.emplace_back(std::forward<PathsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The level of filesystem access requested.</p>
   */
  inline AccessModeType GetAccessMode() const { return m_accessMode; }
  inline bool AccessModeHasBeenSet() const { return m_accessModeHasBeenSet; }
  inline void SetAccessMode(AccessModeType value) {
    m_accessModeHasBeenSet = true;
    m_accessMode = value;
  }
  inline FileSystemCapability& WithAccessMode(AccessModeType value) {
    SetAccessMode(value);
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Controls the visibility of files created by the extension. Required when
   * accessMode is READ_WRITE.</p>
   */
  inline CreateModeType GetCreateMode() const { return m_createMode; }
  inline bool CreateModeHasBeenSet() const { return m_createModeHasBeenSet; }
  inline void SetCreateMode(CreateModeType value) {
    m_createModeHasBeenSet = true;
    m_createMode = value;
  }
  inline FileSystemCapability& WithCreateMode(CreateModeType value) {
    SetCreateMode(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_directory;

  Aws::Vector<Aws::String> m_paths;

  AccessModeType m_accessMode{AccessModeType::NOT_SET};

  CreateModeType m_createMode{CreateModeType::NOT_SET};
  bool m_directoryHasBeenSet = false;
  bool m_pathsHasBeenSet = false;
  bool m_accessModeHasBeenSet = false;
  bool m_createModeHasBeenSet = false;
};

}  // namespace Model
}  // namespace CloudExtensions
}  // namespace Aws
