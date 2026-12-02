/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/core/utils/memory/stl/AWSString.h>
#include <aws/core/utils/memory/stl/AWSVector.h>
#include <aws/rds/RDSRequest.h>
#include <aws/rds/RDS_EXPORTS.h>
#include <aws/rds/model/BranchScalingConfiguration.h>
#include <aws/rds/model/Tag.h>

#include <utility>

namespace Aws {
namespace RDS {
namespace Model {

/**
 */
class CreateBranchRequest : public RDSRequest {
 public:
  AWS_RDS_API CreateBranchRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CreateBranch"; }

  AWS_RDS_API Aws::String SerializePayload() const override;

 protected:
  AWS_RDS_API void DumpBodyToUrl(Aws::Http::URI& uri) const override;

 public:
  ///@{
  /**
   * <p>The name of the branch. The name must be unique among the branches of the
   * root DB cluster.</p> <p>Branch names aren't case-sensitive. Amazon RDS keeps the
   * name in the case that you specify, but a DB cluster can't have two branches
   * whose names differ only in case.</p> <p>The following constraints apply to this
   * parameter:</p> <ul> <li> <p>Must contain from 1 to 63 alphanumeric characters or
   * hyphens.</p> </li> <li> <p>First character must be a letter.</p> </li> </ul>
   * <p>Example: <code>my-feature-branch</code> </p>
   */
  inline const Aws::String& GetBranchName() const { return m_branchName; }
  inline bool BranchNameHasBeenSet() const { return m_branchNameHasBeenSet; }
  template <typename BranchNameT = Aws::String>
  void SetBranchName(BranchNameT&& value) {
    m_branchNameHasBeenSet = true;
    m_branchName = std::forward<BranchNameT>(value);
  }
  template <typename BranchNameT = Aws::String>
  CreateBranchRequest& WithBranchName(BranchNameT&& value) {
    SetBranchName(std::forward<BranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The capacity settings of the branch.</p>
   */
  inline const BranchScalingConfiguration& GetScalingConfiguration() const { return m_scalingConfiguration; }
  inline bool ScalingConfigurationHasBeenSet() const { return m_scalingConfigurationHasBeenSet; }
  template <typename ScalingConfigurationT = BranchScalingConfiguration>
  void SetScalingConfiguration(ScalingConfigurationT&& value) {
    m_scalingConfigurationHasBeenSet = true;
    m_scalingConfiguration = std::forward<ScalingConfigurationT>(value);
  }
  template <typename ScalingConfigurationT = BranchScalingConfiguration>
  CreateBranchRequest& WithScalingConfiguration(ScalingConfigurationT&& value) {
    SetScalingConfiguration(std::forward<ScalingConfigurationT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The name or Amazon Resource Name (ARN) of the branch to create the branch
   * from. The source branch must belong to the DB cluster that you specify in
   * <code>SourceDBClusterIdentifier</code>.</p> <p>If you don't specify this
   * parameter, Amazon RDS creates the branch from the DB cluster.</p> <p>The
   * following constraints apply to this parameter:</p> <ul> <li> <p>A branch name
   * must contain from 1 to 63 alphanumeric characters or hyphens, and start with a
   * letter.</p> </li> <li> <p>A branch ARN must be the ARN of a branch in your
   * Amazon Web Services account and Amazon Web Services Region.</p> </li> <li>
   * <p>The source branch must be available.</p> </li> <li> <p>The source branch
   * can't itself have been created from a branch.</p> </li> <li> <p>The source
   * branch must expire in at least 3600 seconds (1 hour).</p> </li> <li> <p>Can't be
   * specified with <code>TtlSeconds</code>.</p> </li> </ul>
   */
  inline const Aws::String& GetSourceBranchName() const { return m_sourceBranchName; }
  inline bool SourceBranchNameHasBeenSet() const { return m_sourceBranchNameHasBeenSet; }
  template <typename SourceBranchNameT = Aws::String>
  void SetSourceBranchName(SourceBranchNameT&& value) {
    m_sourceBranchNameHasBeenSet = true;
    m_sourceBranchName = std::forward<SourceBranchNameT>(value);
  }
  template <typename SourceBranchNameT = Aws::String>
  CreateBranchRequest& WithSourceBranchName(SourceBranchNameT&& value) {
    SetSourceBranchName(std::forward<SourceBranchNameT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The identifier of the DB cluster to create the branch from. If you specify
   * <code>SourceBranchName</code>, this is the root DB cluster of the source
   * branch.</p> <p>You can specify either of the following:</p> <ul> <li> <p>The
   * name of the DB cluster.</p> </li> <li> <p>The Amazon Resource Name (ARN) of the
   * DB cluster.</p> </li> </ul> <p>You can't specify the DB cluster of a branch.</p>
   * <p>The following constraints apply to this parameter:</p> <ul> <li> <p>Must
   * match the identifier of an existing DB cluster.</p> </li> <li> <p>The DB cluster
   * and its writer DB instance must be available.</p> </li> <li> <p>A DB cluster ARN
   * must be the ARN of a DB cluster in your Amazon Web Services account and Amazon
   * Web Services Region.</p> </li> </ul>
   */
  inline const Aws::String& GetSourceDBClusterIdentifier() const { return m_sourceDBClusterIdentifier; }
  inline bool SourceDBClusterIdentifierHasBeenSet() const { return m_sourceDBClusterIdentifierHasBeenSet; }
  template <typename SourceDBClusterIdentifierT = Aws::String>
  void SetSourceDBClusterIdentifier(SourceDBClusterIdentifierT&& value) {
    m_sourceDBClusterIdentifierHasBeenSet = true;
    m_sourceDBClusterIdentifier = std::forward<SourceDBClusterIdentifierT>(value);
  }
  template <typename SourceDBClusterIdentifierT = Aws::String>
  CreateBranchRequest& WithSourceDBClusterIdentifier(SourceDBClusterIdentifierT&& value) {
    SetSourceDBClusterIdentifier(std::forward<SourceDBClusterIdentifierT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>Tags to assign to the branch.</p>
   */
  inline const Aws::Vector<Tag>& GetTags() const { return m_tags; }
  inline bool TagsHasBeenSet() const { return m_tagsHasBeenSet; }
  template <typename TagsT = Aws::Vector<Tag>>
  void SetTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags = std::forward<TagsT>(value);
  }
  template <typename TagsT = Aws::Vector<Tag>>
  CreateBranchRequest& WithTags(TagsT&& value) {
    SetTags(std::forward<TagsT>(value));
    return *this;
  }
  template <typename TagsT = Tag>
  CreateBranchRequest& AddTags(TagsT&& value) {
    m_tagsHasBeenSet = true;
    m_tags.emplace_back(std::forward<TagsT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The number of seconds after the branch is created that Amazon RDS deletes
   * it.</p> <p>Default: 86400 (24 hours)</p> <p>The following constraints apply to
   * this parameter:</p> <ul> <li> <p>Must be a value from 3600 (1 hour) to 7776000
   * (90 days).</p> </li> <li> <p>Can't be specified with
   * <code>SourceBranchName</code>. A branch created from a branch expires when its
   * source branch expires.</p> </li> </ul>
   */
  inline long long GetTtlSeconds() const { return m_ttlSeconds; }
  inline bool TtlSecondsHasBeenSet() const { return m_ttlSecondsHasBeenSet; }
  inline void SetTtlSeconds(long long value) {
    m_ttlSecondsHasBeenSet = true;
    m_ttlSeconds = value;
  }
  inline CreateBranchRequest& WithTtlSeconds(long long value) {
    SetTtlSeconds(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_branchName;

  BranchScalingConfiguration m_scalingConfiguration;

  Aws::String m_sourceBranchName;

  Aws::String m_sourceDBClusterIdentifier;

  Aws::Vector<Tag> m_tags;

  long long m_ttlSeconds{0};
  bool m_branchNameHasBeenSet = false;
  bool m_scalingConfigurationHasBeenSet = false;
  bool m_sourceBranchNameHasBeenSet = false;
  bool m_sourceDBClusterIdentifierHasBeenSet = false;
  bool m_tagsHasBeenSet = false;
  bool m_ttlSecondsHasBeenSet = false;
};

}  // namespace Model
}  // namespace RDS
}  // namespace Aws
