/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/amplifygen3/AmplifyGen3_EXPORTS.h>
#include <aws/amplifygen3/model/BedrockConfiguration.h>
#include <aws/amplifygen3/model/CustomConfiguration.h>
#include <aws/amplifygen3/model/DsqlConfiguration.h>
#include <aws/amplifygen3/model/S3Configuration.h>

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
 * <p>The resource configuration for an integration.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/amplifygen3-2025-09-18/ResourceConfiguration">AWS
 * API Reference</a></p>
 */
class ResourceConfiguration {
 public:
  AWS_AMPLIFYGEN3_API ResourceConfiguration() = default;
  AWS_AMPLIFYGEN3_API ResourceConfiguration(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API ResourceConfiguration& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_AMPLIFYGEN3_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon S3 integration resource configuration.</p>
   */
  inline const S3Configuration& GetS3() const { return m_s3; }
  inline bool S3HasBeenSet() const { return m_s3HasBeenSet; }
  template <typename S3T = S3Configuration>
  void SetS3(S3T&& value) {
    m_s3HasBeenSet = true;
    m_s3 = std::forward<S3T>(value);
  }
  template <typename S3T = S3Configuration>
  ResourceConfiguration& WithS3(S3T&& value) {
    SetS3(std::forward<S3T>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Aurora DSQL integration resource configuration.</p>
   */
  inline const DsqlConfiguration& GetDsql() const { return m_dsql; }
  inline bool DsqlHasBeenSet() const { return m_dsqlHasBeenSet; }
  template <typename DsqlT = DsqlConfiguration>
  void SetDsql(DsqlT&& value) {
    m_dsqlHasBeenSet = true;
    m_dsql = std::forward<DsqlT>(value);
  }
  template <typename DsqlT = DsqlConfiguration>
  ResourceConfiguration& WithDsql(DsqlT&& value) {
    SetDsql(std::forward<DsqlT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The Amazon Bedrock integration resource configuration.</p>
   */
  inline const BedrockConfiguration& GetBedrock() const { return m_bedrock; }
  inline bool BedrockHasBeenSet() const { return m_bedrockHasBeenSet; }
  template <typename BedrockT = BedrockConfiguration>
  void SetBedrock(BedrockT&& value) {
    m_bedrockHasBeenSet = true;
    m_bedrock = std::forward<BedrockT>(value);
  }
  template <typename BedrockT = BedrockConfiguration>
  ResourceConfiguration& WithBedrock(BedrockT&& value) {
    SetBedrock(std::forward<BedrockT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The custom integration resource configuration.</p>
   */
  inline const CustomConfiguration& GetCustom() const { return m_custom; }
  inline bool CustomHasBeenSet() const { return m_customHasBeenSet; }
  template <typename CustomT = CustomConfiguration>
  void SetCustom(CustomT&& value) {
    m_customHasBeenSet = true;
    m_custom = std::forward<CustomT>(value);
  }
  template <typename CustomT = CustomConfiguration>
  ResourceConfiguration& WithCustom(CustomT&& value) {
    SetCustom(std::forward<CustomT>(value));
    return *this;
  }
  ///@}
 private:
  S3Configuration m_s3;

  DsqlConfiguration m_dsql;

  BedrockConfiguration m_bedrock;

  CustomConfiguration m_custom;
  bool m_s3HasBeenSet = false;
  bool m_dsqlHasBeenSet = false;
  bool m_bedrockHasBeenSet = false;
  bool m_customHasBeenSet = false;
};

}  // namespace Model
}  // namespace AmplifyGen3
}  // namespace Aws
