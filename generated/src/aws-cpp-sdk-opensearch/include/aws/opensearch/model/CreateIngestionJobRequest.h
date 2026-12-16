/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/opensearch/OpenSearchServiceRequest.h>
#include <aws/opensearch/OpenSearchService_EXPORTS.h>
#include <aws/opensearch/model/IngestionJobSource.h>
#include <aws/opensearch/model/Tag.h>

#include <utility>

namespace Aws {
namespace OpenSearchService {
namespace Model {

/**
 */
class CreateIngestionJobRequest : public OpenSearchServiceRequest {
 public:
  AWS_OPENSEARCHSERVICE_API CreateIngestionJobRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateIngestionJob"; }

  AWS_OPENSEARCHSERVICE_API Aws::String SerializePayload() const override;

  ///@{
  /**
   * <p>The name of the domain to ingest data into.</p>
   */
  inline const Aws::String& GetDomainName() const { return m_domainName; }
  inline bool DomainNameHasBeenSet() const { return m_domainNameHasBeenSet; }
  template <typename DomainNameT = Aws::String>
  void SetDomainName(DomainNameT&& value) {
    m_domainNameHasBeenSet = true;
    m_domainName = std::forward<DomainNameT>(value);
  }
  template <typename DomainNameT = Aws::String>
  CreateIngestionJobRequest& WithDomainName(DomainNameT&& value) {
    SetDomainName(std::forward<DomainNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the ingestion job. The name must be unique within the domain.</p>
   */
  inline const Aws::String& GetIngestionJobName() const { return m_ingestionJobName; }
  inline bool IngestionJobNameHasBeenSet() const { return m_ingestionJobNameHasBeenSet; }
  template <typename IngestionJobNameT = Aws::String>
  void SetIngestionJobName(IngestionJobNameT&& value) {
    m_ingestionJobNameHasBeenSet = true;
    m_ingestionJobName = std::forward<IngestionJobNameT>(value);
  }
  template <typename IngestionJobNameT = Aws::String>
  CreateIngestionJobRequest& WithIngestionJobName(IngestionJobNameT&& value) {
    SetIngestionJobName(std::forward<IngestionJobNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the index to ingest documents into.</p>
   */
  inline const Aws::String& GetIndexName() const { return m_indexName; }
  inline bool IndexNameHasBeenSet() const { return m_indexNameHasBeenSet; }
  template <typename IndexNameT = Aws::String>
  void SetIndexName(IndexNameT&& value) {
    m_indexNameHasBeenSet = true;
    m_indexName = std::forward<IndexNameT>(value);
  }
  template <typename IndexNameT = Aws::String>
  CreateIngestionJobRequest& WithIndexName(IndexNameT&& value) {
    SetIndexName(std::forward<IndexNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name of the index where documents that fail to be ingested are
   * recorded.</p>
   */
  inline const Aws::String& GetFailureIndexName() const { return m_failureIndexName; }
  inline bool FailureIndexNameHasBeenSet() const { return m_failureIndexNameHasBeenSet; }
  template <typename FailureIndexNameT = Aws::String>
  void SetFailureIndexName(FailureIndexNameT&& value) {
    m_failureIndexNameHasBeenSet = true;
    m_failureIndexName = std::forward<FailureIndexNameT>(value);
  }
  template <typename FailureIndexNameT = Aws::String>
  CreateIngestionJobRequest& WithFailureIndexName(FailureIndexNameT&& value) {
    SetFailureIndexName(std::forward<FailureIndexNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon S3 source to ingest data from.</p>
   */
  inline const IngestionJobSource& GetSource() const { return m_source; }
  inline bool SourceHasBeenSet() const { return m_sourceHasBeenSet; }
  template <typename SourceT = IngestionJobSource>
  void SetSource(SourceT&& value) {
    m_sourceHasBeenSet = true;
    m_source = std::forward<SourceT>(value);
  }
  template <typename SourceT = IngestionJobSource>
  CreateIngestionJobRequest& WithSource(SourceT&& value) {
    SetSource(std::forward<SourceT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>A list of tags to add to the ingestion job upon creation. You can specify up
   * to 50 tags.</p>
   */
  inline const Aws::Vector<Tag>& GetTagList() const { return m_tagList; }
  inline bool TagListHasBeenSet() const { return m_tagListHasBeenSet; }
  template <typename TagListT = Aws::Vector<Tag>>
  void SetTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList = std::forward<TagListT>(value);
  }
  template <typename TagListT = Aws::Vector<Tag>>
  CreateIngestionJobRequest& WithTagList(TagListT&& value) {
    SetTagList(std::forward<TagListT>(value));
    return *this;
  }
  template <typename TagListT = Tag>
  CreateIngestionJobRequest& AddTagList(TagListT&& value) {
    m_tagListHasBeenSet = true;
    m_tagList.emplace_back(std::forward<TagListT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_domainName;

  Aws::String m_ingestionJobName;

  Aws::String m_indexName;

  Aws::String m_failureIndexName;

  IngestionJobSource m_source;

  Aws::Vector<Tag> m_tagList;
  bool m_domainNameHasBeenSet = false;
  bool m_ingestionJobNameHasBeenSet = false;
  bool m_indexNameHasBeenSet = false;
  bool m_failureIndexNameHasBeenSet = false;
  bool m_sourceHasBeenSet = false;
  bool m_tagListHasBeenSet = false;
};

}  // namespace Model
}  // namespace OpenSearchService
}  // namespace Aws
