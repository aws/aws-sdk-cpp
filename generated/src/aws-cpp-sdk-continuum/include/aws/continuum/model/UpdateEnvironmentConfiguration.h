/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/PentestConfigurationInput.h>
#include <aws/continuum/model/UpdateCodeConfiguration.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace Continuum {
namespace Model {

/**
 * <p>The update Environment Configuration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/UpdateEnvironmentConfiguration">AWS
 * API Reference</a></p>
 */
class UpdateEnvironmentConfiguration {
 public:
  AWS_CONTINUUM_API UpdateEnvironmentConfiguration() = default;
  AWS_CONTINUUM_API UpdateEnvironmentConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API UpdateEnvironmentConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The code Configuration.</p>
   */
  inline const UpdateCodeConfiguration& GetCodeConfiguration() const { return m_codeConfiguration; }
  inline bool CodeConfigurationHasBeenSet() const { return m_codeConfigurationHasBeenSet; }
  template <typename CodeConfigurationT = UpdateCodeConfiguration>
  void SetCodeConfiguration(CodeConfigurationT&& value) {
    m_codeConfigurationHasBeenSet = true;
    m_codeConfiguration = std::forward<CodeConfigurationT>(value);
  }
  template <typename CodeConfigurationT = UpdateCodeConfiguration>
  UpdateEnvironmentConfiguration& WithCodeConfiguration(CodeConfigurationT&& value) {
    SetCodeConfiguration(std::forward<CodeConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Changes to the pentest configuration. Omission or null preserves it. An empty
   * object, or an object whose members are all null, removes it. Each member that is
   * set replaces the stored member; unset members keep their stored values.</p>
   */
  inline const PentestConfigurationInput& GetPentestConfiguration() const { return m_pentestConfiguration; }
  inline bool PentestConfigurationHasBeenSet() const { return m_pentestConfigurationHasBeenSet; }
  template <typename PentestConfigurationT = PentestConfigurationInput>
  void SetPentestConfiguration(PentestConfigurationT&& value) {
    m_pentestConfigurationHasBeenSet = true;
    m_pentestConfiguration = std::forward<PentestConfigurationT>(value);
  }
  template <typename PentestConfigurationT = PentestConfigurationInput>
  UpdateEnvironmentConfiguration& WithPentestConfiguration(PentestConfigurationT&& value) {
    SetPentestConfiguration(std::forward<PentestConfigurationT>(value));
    return *this;
  }
  ///@}
 private:
  UpdateCodeConfiguration m_codeConfiguration;

  PentestConfigurationInput m_pentestConfiguration;
  bool m_codeConfigurationHasBeenSet = false;
  bool m_pentestConfigurationHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
