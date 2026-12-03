/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/context/Context_EXPORTS.h>
#include <aws/core/utils/DateTime.h>
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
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
 * <p>A filter that selects documents in a connection mapping. All members are
 * optional, and a document must match every condition in the filter. When a
 * mapping has more than one filter, a document that matches any of them is
 * selected. <code>updatedAfter</code>, <code>includeTags</code>, and
 * <code>excludeTags</code> apply to all connection types.
 * <code>createdAfter</code> applies only to <code>BEDROCK_KNOWLEDGE_BASE</code>
 * connections; for other connection types it doesn't exclude any document.
 * <code>fileType</code> and <code>maxDocumentSizeBytes</code> apply only to
 * <code>BEDROCK_KNOWLEDGE_BASE</code> connections, and specifying either for
 * another connection type fails with <code>ValidationException</code>. You can't
 * specify both <code>includeTags</code> and <code>excludeTags</code> in one
 * filter.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/context-2022-07-26/Filter">AWS API
 * Reference</a></p>
 */
class Filter {
 public:
  AWS_CONTEXT_API Filter() = default;
  AWS_CONTEXT_API Filter(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API Filter& operator=(const std::shared_ptr<Aws::Crt::Cbor::CborDecoder>& decoder);
  AWS_CONTEXT_API void CborEncode(Aws::Crt::Cbor::CborEncoder& encoder) const;

  ///@{
  /**
   * <p>The file type to match, for example PDF or DOCX. Applies only to
   * BEDROCK_KNOWLEDGE_BASE connections.</p>
   */
  inline const Aws::String& GetFileType() const { return m_fileType; }
  inline bool FileTypeHasBeenSet() const { return m_fileTypeHasBeenSet; }
  template <typename FileTypeT = Aws::String>
  void SetFileType(FileTypeT&& value) {
    m_fileTypeHasBeenSet = true;
    m_fileType = std::forward<FileTypeT>(value);
  }
  template <typename FileTypeT = Aws::String>
  Filter& WithFileType(FileTypeT&& value) {
    SetFileType(std::forward<FileTypeT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to exclude: 1–25 strings, each 1–256 characters. Applies to all
   * connection types. You can't specify both <code>excludeTags</code> and
   * <code>includeTags</code> in one filter.</p>
   */
  inline const Aws::Vector<Aws::String>& GetExcludeTags() const { return m_excludeTags; }
  inline bool ExcludeTagsHasBeenSet() const { return m_excludeTagsHasBeenSet; }
  template <typename ExcludeTagsT = Aws::Vector<Aws::String>>
  void SetExcludeTags(ExcludeTagsT&& value) {
    m_excludeTagsHasBeenSet = true;
    m_excludeTags = std::forward<ExcludeTagsT>(value);
  }
  template <typename ExcludeTagsT = Aws::Vector<Aws::String>>
  Filter& WithExcludeTags(ExcludeTagsT&& value) {
    SetExcludeTags(std::forward<ExcludeTagsT>(value));
    return *this;
  }
  template <typename ExcludeTagsT = Aws::String>
  Filter& AddExcludeTags(ExcludeTagsT&& value) {
    m_excludeTagsHasBeenSet = true;
    m_excludeTags.emplace_back(std::forward<ExcludeTagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The tags to include: 1–25 strings, each 1–256 characters. Applies to all
   * connection types. You can't specify both <code>includeTags</code> and
   * <code>excludeTags</code> in one filter.</p>
   */
  inline const Aws::Vector<Aws::String>& GetIncludeTags() const { return m_includeTags; }
  inline bool IncludeTagsHasBeenSet() const { return m_includeTagsHasBeenSet; }
  template <typename IncludeTagsT = Aws::Vector<Aws::String>>
  void SetIncludeTags(IncludeTagsT&& value) {
    m_includeTagsHasBeenSet = true;
    m_includeTags = std::forward<IncludeTagsT>(value);
  }
  template <typename IncludeTagsT = Aws::Vector<Aws::String>>
  Filter& WithIncludeTags(IncludeTagsT&& value) {
    SetIncludeTags(std::forward<IncludeTagsT>(value));
    return *this;
  }
  template <typename IncludeTagsT = Aws::String>
  Filter& AddIncludeTags(IncludeTagsT&& value) {
    m_includeTagsHasBeenSet = true;
    m_includeTags.emplace_back(std::forward<IncludeTagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Documents updated after this time match. Applies to all connection types.</p>
   */
  inline const Aws::Utils::DateTime& GetUpdatedAfter() const { return m_updatedAfter; }
  inline bool UpdatedAfterHasBeenSet() const { return m_updatedAfterHasBeenSet; }
  template <typename UpdatedAfterT = Aws::Utils::DateTime>
  void SetUpdatedAfter(UpdatedAfterT&& value) {
    m_updatedAfterHasBeenSet = true;
    m_updatedAfter = std::forward<UpdatedAfterT>(value);
  }
  template <typename UpdatedAfterT = Aws::Utils::DateTime>
  Filter& WithUpdatedAfter(UpdatedAfterT&& value) {
    SetUpdatedAfter(std::forward<UpdatedAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Documents created after this time match. Applies only to
   * <code>BEDROCK_KNOWLEDGE_BASE</code> connections. For other connection types, it
   * doesn't exclude any document.</p>
   */
  inline const Aws::Utils::DateTime& GetCreatedAfter() const { return m_createdAfter; }
  inline bool CreatedAfterHasBeenSet() const { return m_createdAfterHasBeenSet; }
  template <typename CreatedAfterT = Aws::Utils::DateTime>
  void SetCreatedAfter(CreatedAfterT&& value) {
    m_createdAfterHasBeenSet = true;
    m_createdAfter = std::forward<CreatedAfterT>(value);
  }
  template <typename CreatedAfterT = Aws::Utils::DateTime>
  Filter& WithCreatedAfter(CreatedAfterT&& value) {
    SetCreatedAfter(std::forward<CreatedAfterT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The maximum document size, in bytes. Applies only to BEDROCK_KNOWLEDGE_BASE
   * connections. Documents larger than this are filtered out. If you omit it, there
   * is no size limit. Range: 1 to 52,428,800 bytes (50 MiB).</p>
   */
  inline long long GetMaxDocumentSizeBytes() const { return m_maxDocumentSizeBytes; }
  inline bool MaxDocumentSizeBytesHasBeenSet() const { return m_maxDocumentSizeBytesHasBeenSet; }
  inline void SetMaxDocumentSizeBytes(long long value) {
    m_maxDocumentSizeBytesHasBeenSet = true;
    m_maxDocumentSizeBytes = value;
  }
  inline Filter& WithMaxDocumentSizeBytes(long long value) {
    SetMaxDocumentSizeBytes(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_fileType;

  Aws::Vector<Aws::String> m_excludeTags;

  Aws::Vector<Aws::String> m_includeTags;

  Aws::Utils::DateTime m_updatedAfter{};

  Aws::Utils::DateTime m_createdAfter{};

  long long m_maxDocumentSizeBytes{0};
  bool m_fileTypeHasBeenSet = false;
  bool m_excludeTagsHasBeenSet = false;
  bool m_includeTagsHasBeenSet = false;
  bool m_updatedAfterHasBeenSet = false;
  bool m_createdAfterHasBeenSet = false;
  bool m_maxDocumentSizeBytesHasBeenSet = false;
};

}  // namespace Model
}  // namespace Context
}  // namespace Aws
