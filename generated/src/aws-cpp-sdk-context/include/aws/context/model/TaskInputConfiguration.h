/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/context/model/ImportDataDictionaryTaskConfiguration.h>
#include <aws/context/model/ImportOntologyTaskConfiguration.h>
#include <aws/context/model/ImportVerifiedQueriesTaskConfiguration.h>
#include <aws/crt/cbor/Cbor.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Cbor {
class CborValue;
}  // namespace Cbor
}  // namespace Utils
namespace Context {
namespace Model {

/**
 * <p>What a task does and what it reads: exactly one member, which sets the task's
 * type.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/TaskInputConfiguration">AWS
 * API Reference</a></p>
 */
class TaskInputConfiguration {
 public:
  AWS_CONTEXT_API TaskInputConfiguration() = default;
  AWS_CONTEXT_API TaskInputConfiguration(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API TaskInputConfiguration& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>Imports a data dictionary into the agent context from documents of type
   * <code>CSV</code>, <code>JSON</code>, <code>YAML</code>, or
   * <code>MARKDOWN</code>. The task's type is
   * <code>IMPORT_DATA_DICTIONARY</code>.</p>
   */
  inline const ImportDataDictionaryTaskConfiguration& GetImportDataDictionary() const { return m_importDataDictionary; }
  inline bool ImportDataDictionaryHasBeenSet() const { return m_importDataDictionaryHasBeenSet; }
  template <typename ImportDataDictionaryT = ImportDataDictionaryTaskConfiguration>
  void SetImportDataDictionary(ImportDataDictionaryT&& value) {
    m_importDataDictionaryHasBeenSet = true;
    m_importDataDictionary = std::forward<ImportDataDictionaryT>(value);
  }
  template <typename ImportDataDictionaryT = ImportDataDictionaryTaskConfiguration>
  TaskInputConfiguration& WithImportDataDictionary(ImportDataDictionaryT&& value) {
    SetImportDataDictionary(std::forward<ImportDataDictionaryT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Imports verified queries into the agent context from documents of type
   * <code>SQL</code>, <code>CSV</code>, <code>JSON</code>, or <code>TXT</code>. The
   * task's type is <code>IMPORT_VERIFIED_QUERIES</code>.</p>
   */
  inline const ImportVerifiedQueriesTaskConfiguration& GetImportVerifiedQueries() const { return m_importVerifiedQueries; }
  inline bool ImportVerifiedQueriesHasBeenSet() const { return m_importVerifiedQueriesHasBeenSet; }
  template <typename ImportVerifiedQueriesT = ImportVerifiedQueriesTaskConfiguration>
  void SetImportVerifiedQueries(ImportVerifiedQueriesT&& value) {
    m_importVerifiedQueriesHasBeenSet = true;
    m_importVerifiedQueries = std::forward<ImportVerifiedQueriesT>(value);
  }
  template <typename ImportVerifiedQueriesT = ImportVerifiedQueriesTaskConfiguration>
  TaskInputConfiguration& WithImportVerifiedQueries(ImportVerifiedQueriesT&& value) {
    SetImportVerifiedQueries(std::forward<ImportVerifiedQueriesT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Imports one or more ontologies into the agent context. The task's type is
   * <code>IMPORT_ONTOLOGY</code>.</p>
   */
  inline const ImportOntologyTaskConfiguration& GetImportOntology() const { return m_importOntology; }
  inline bool ImportOntologyHasBeenSet() const { return m_importOntologyHasBeenSet; }
  template <typename ImportOntologyT = ImportOntologyTaskConfiguration>
  void SetImportOntology(ImportOntologyT&& value) {
    m_importOntologyHasBeenSet = true;
    m_importOntology = std::forward<ImportOntologyT>(value);
  }
  template <typename ImportOntologyT = ImportOntologyTaskConfiguration>
  TaskInputConfiguration& WithImportOntology(ImportOntologyT&& value) {
    SetImportOntology(std::forward<ImportOntologyT>(value));
    return *this;
  }
  ///@}
 private:
  ImportDataDictionaryTaskConfiguration m_importDataDictionary;

  ImportVerifiedQueriesTaskConfiguration m_importVerifiedQueries;

  ImportOntologyTaskConfiguration m_importOntology;
  bool m_importDataDictionaryHasBeenSet = false;
  bool m_importVerifiedQueriesHasBeenSet = false;
  bool m_importOntologyHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
