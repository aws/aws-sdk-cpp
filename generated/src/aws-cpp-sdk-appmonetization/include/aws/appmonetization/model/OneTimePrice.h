/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include <aws/appmonetization/AppMonetization_EXPORTS.h>
#include <aws/appmonetization/model/OneTimePriceDefinition.h>
#include <aws/appmonetization/model/PlanStage.h>
#include <aws/core/utils/memory/stl/AWSString.h>

#include <utility>

namespace Aws {
namespace Utils {
namespace Json {
class JsonValue;
class JsonView;
}  // namespace Json
}  // namespace Utils
namespace AppMonetization {
namespace Model {

/**
 * <p>A one-time price for an app: a usage pack a buyer can purchase once to credit
 * a metric.</p><p><h3>See Also:</h3>   <a
 * href="http://docs.aws.amazon.com/goto/WebAPI/appmonetization-2022-07-26/OneTimePrice">AWS
 * API Reference</a></p>
 */
class OneTimePrice {
 public:
  AWS_APPMONETIZATION_API OneTimePrice() = default;
  AWS_APPMONETIZATION_API OneTimePrice(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API OneTimePrice& operator=(Aws::Utils::Json::JsonView jsonValue);
  AWS_APPMONETIZATION_API Aws::Utils::Json::JsonValue Jsonize() const;

  ///@{
  /**
   * <p>The Amazon Resource Name (ARN) of the one-time price.</p>
   */
  inline const Aws::String& GetArn() const { return m_arn; }
  inline bool ArnHasBeenSet() const { return m_arnHasBeenSet; }
  template <typename ArnT = Aws::String>
  void SetArn(ArnT&& value) {
    m_arnHasBeenSet = true;
    m_arn = std::forward<ArnT>(value);
  }
  template <typename ArnT = Aws::String>
  OneTimePrice& WithArn(ArnT&& value) {
    SetArn(std::forward<ArnT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The ID of the app the one-time price belongs to.</p>
   */
  inline const Aws::String& GetAppId() const { return m_appId; }
  inline bool AppIdHasBeenSet() const { return m_appIdHasBeenSet; }
  template <typename AppIdT = Aws::String>
  void SetAppId(AppIdT&& value) {
    m_appIdHasBeenSet = true;
    m_appId = std::forward<AppIdT>(value);
  }
  template <typename AppIdT = Aws::String>
  OneTimePrice& WithAppId(AppIdT&& value) {
    SetAppId(std::forward<AppIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The service-assigned ID of the one-time price.</p>
   */
  inline const Aws::String& GetOneTimePriceId() const { return m_oneTimePriceId; }
  inline bool OneTimePriceIdHasBeenSet() const { return m_oneTimePriceIdHasBeenSet; }
  template <typename OneTimePriceIdT = Aws::String>
  void SetOneTimePriceId(OneTimePriceIdT&& value) {
    m_oneTimePriceIdHasBeenSet = true;
    m_oneTimePriceId = std::forward<OneTimePriceIdT>(value);
  }
  template <typename OneTimePriceIdT = Aws::String>
  OneTimePrice& WithOneTimePriceId(OneTimePriceIdT&& value) {
    SetOneTimePriceId(std::forward<OneTimePriceIdT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The definition of the one-time price, including its display name, price,
   * metric, and credited capacity.</p>
   */
  inline const OneTimePriceDefinition& GetDefinition() const { return m_definition; }
  inline bool DefinitionHasBeenSet() const { return m_definitionHasBeenSet; }
  template <typename DefinitionT = OneTimePriceDefinition>
  void SetDefinition(DefinitionT&& value) {
    m_definitionHasBeenSet = true;
    m_definition = std::forward<DefinitionT>(value);
  }
  template <typename DefinitionT = OneTimePriceDefinition>
  OneTimePrice& WithDefinition(DefinitionT&& value) {
    SetDefinition(std::forward<DefinitionT>(value));
    return *this;
  }
  ///@}

  ///@{
  /**
   * <p>The offering stage the one-time price was read from.</p>
   */
  inline PlanStage GetStage() const { return m_stage; }
  inline bool StageHasBeenSet() const { return m_stageHasBeenSet; }
  inline void SetStage(PlanStage value) {
    m_stageHasBeenSet = true;
    m_stage = value;
  }
  inline OneTimePrice& WithStage(PlanStage value) {
    SetStage(value);
    return *this;
  }
  ///@}
 private:
  Aws::String m_arn;

  Aws::String m_appId;

  Aws::String m_oneTimePriceId;

  OneTimePriceDefinition m_definition;

  PlanStage m_stage{PlanStage::NOT_SET};
  bool m_arnHasBeenSet = false;
  bool m_appIdHasBeenSet = false;
  bool m_oneTimePriceIdHasBeenSet = false;
  bool m_definitionHasBeenSet = false;
  bool m_stageHasBeenSet = false;
};

}  // namespace Model
}  // namespace AppMonetization
}  // namespace Aws
