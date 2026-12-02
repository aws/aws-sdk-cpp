/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/continuum/Continuum_EXPORTS.h>
#include <aws/continuum/model/ValidationProofMaterial.h>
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
namespace Continuum {
namespace Model {

/**
 * <p>The whole declared harness and its invocation. Declaration completeness is
 * not guaranteed.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/continuum-2022-07-26/ValidationProofCode">AWS
 * API Reference</a></p>
 */
class ValidationProofCode {
 public:
  AWS_CONTINUUM_API ValidationProofCode() = default;
  AWS_CONTINUUM_API ValidationProofCode(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API ValidationProofCode& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_CONTINUUM_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>Runtime pre-gate text of declared program files, helpers, payloads, fixtures
   * and configuration, in declaration order with the main file first when retained.
   * Zero-byte helpers are skipped; whitespace-only nonempty files are retained.
   * Legacy content has one unnamed payload entry. Command present and no entry
   * having a path means command-only: one actual command entry.</p>
   */
  inline const Aws::Vector<ValidationProofMaterial>& GetProofCode() const { return m_proofCode; }
  inline bool ProofCodeHasBeenSet() const { return m_proofCodeHasBeenSet; }
  template <typename ProofCodeT = Aws::Vector<ValidationProofMaterial>>
  void SetProofCode(ProofCodeT&& value) {
    m_proofCodeHasBeenSet = true;
    m_proofCode = std::forward<ProofCodeT>(value);
  }
  template <typename ProofCodeT = Aws::Vector<ValidationProofMaterial>>
  ValidationProofCode& WithProofCode(ProofCodeT&& value) {
    SetProofCode(std::forward<ProofCodeT>(value));
    return *this;
  }
  template <typename ProofCodeT = ValidationProofMaterial>
  ValidationProofCode& AddProofCode(ProofCodeT&& value) {
    m_proofCodeHasBeenSet = true;
    m_proofCode.emplace_back(std::forward<ProofCodeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Exact command the existing gate ran. Absent: invocation was not recorded.</p>
   */
  inline const Aws::String& GetCommand() const { return m_command; }
  inline bool CommandHasBeenSet() const { return m_commandHasBeenSet; }
  template <typename CommandT = Aws::String>
  void SetCommand(CommandT&& value) {
    m_commandHasBeenSet = true;
    m_command = std::forward<CommandT>(value);
  }
  template <typename CommandT = Aws::String>
  ValidationProofCode& WithCommand(CommandT&& value) {
    SetCommand(std::forward<CommandT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Repository-relative gate directory; a single dot means root. Absent: not
   * recorded.</p>
   */
  inline const Aws::String& GetWorkingDirectory() const { return m_workingDirectory; }
  inline bool WorkingDirectoryHasBeenSet() const { return m_workingDirectoryHasBeenSet; }
  template <typename WorkingDirectoryT = Aws::String>
  void SetWorkingDirectory(WorkingDirectoryT&& value) {
    m_workingDirectoryHasBeenSet = true;
    m_workingDirectory = std::forward<WorkingDirectoryT>(value);
  }
  template <typename WorkingDirectoryT = Aws::String>
  ValidationProofCode& WithWorkingDirectory(WorkingDirectoryT&& value) {
    SetWorkingDirectory(std::forward<WorkingDirectoryT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::Vector<ValidationProofMaterial> m_proofCode;

  Aws::String m_command;

  Aws::String m_workingDirectory;
  bool m_proofCodeHasBeenSet = false;
  bool m_commandHasBeenSet = false;
  bool m_workingDirectoryHasBeenSet = false;
};

}  // namespace Model
}  // namespace Continuum
}  // namespace Aws
