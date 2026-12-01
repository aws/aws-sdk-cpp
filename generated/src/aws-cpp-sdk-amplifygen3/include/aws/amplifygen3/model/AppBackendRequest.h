/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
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
 * <p>The backend settings for an app. To add a backend with the default settings,
 * specify an empty structure.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/AppBackendRequest">AWS
 * API Reference</a></p>
 */
class AppBackendRequest {
 public:
  AWS_AMPLIFYGEN3_API AppBackendRequest() = default;
  AWS_AMPLIFYGEN3_API AppBackendRequest(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API AppBackendRequest& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The directory that contains the migration files, relative to the root of the
   * source. The default is migrations. Specify an empty string to reset to the
   * default.</p>
   */
  inline const Aws::String& GetMigrationsDirectory() const { return m_migrationsDirectory; }
  inline bool MigrationsDirectoryHasBeenSet() const { return m_migrationsDirectoryHasBeenSet; }
  template <typename MigrationsDirectoryT = Aws::String>
  void SetMigrationsDirectory(MigrationsDirectoryT&& value) {
    m_migrationsDirectoryHasBeenSet = true;
    m_migrationsDirectory = std::forward<MigrationsDirectoryT>(value);
  }
  template <typename MigrationsDirectoryT = Aws::String>
  AppBackendRequest& WithMigrationsDirectory(MigrationsDirectoryT&& value) {
    SetMigrationsDirectory(std::forward<MigrationsDirectoryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_migrationsDirectory;
  bool m_migrationsDirectoryHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
