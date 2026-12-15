/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/utils/json/JsonSerializer.h>
#include <aws/marketplace-discovery/model/GetProductResult.h>

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace MarketplaceDiscovery {
namespace Model {

GetProductResult::GetProductResult(JsonView jsonValue) { *this = jsonValue; }

GetProductResult& GetProductResult::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("locale")) {
    m_locale = jsonValue.GetString("locale");
    m_localeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("productId")) {
    m_productId = jsonValue.GetString("productId");
    m_productIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("catalog")) {
    m_catalog = jsonValue.GetString("catalog");
    m_catalogHasBeenSet = true;
  }
  if (jsonValue.ValueExists("productName")) {
    m_productName = jsonValue.GetString("productName");
    m_productNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("manufacturer")) {
    m_manufacturer = jsonValue.GetObject("manufacturer");
    m_manufacturerHasBeenSet = true;
  }
  if (jsonValue.ValueExists("deployedOnAws")) {
    m_deployedOnAws = DeployedOnAwsStatusMapper::GetDeployedOnAwsStatusForName(jsonValue.GetString("deployedOnAws"));
    m_deployedOnAwsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("shortDescription")) {
    m_shortDescription = jsonValue.GetString("shortDescription");
    m_shortDescriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("longDescription")) {
    m_longDescription = jsonValue.GetString("longDescription");
    m_longDescriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("logoThumbnailUrl")) {
    m_logoThumbnailUrl = jsonValue.GetString("logoThumbnailUrl");
    m_logoThumbnailUrlHasBeenSet = true;
  }
  if (jsonValue.ValueExists("fulfillmentOptionSummaries")) {
    Aws::Utils::Array<JsonView> fulfillmentOptionSummariesJsonList = jsonValue.GetArray("fulfillmentOptionSummaries");
    for (unsigned fulfillmentOptionSummariesIndex = 0; fulfillmentOptionSummariesIndex < fulfillmentOptionSummariesJsonList.GetLength();
         ++fulfillmentOptionSummariesIndex) {
      m_fulfillmentOptionSummaries.push_back(fulfillmentOptionSummariesJsonList[fulfillmentOptionSummariesIndex].AsObject());
    }
    m_fulfillmentOptionSummariesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("categories")) {
    Aws::Utils::Array<JsonView> categoriesJsonList = jsonValue.GetArray("categories");
    for (unsigned categoriesIndex = 0; categoriesIndex < categoriesJsonList.GetLength(); ++categoriesIndex) {
      m_categories.push_back(categoriesJsonList[categoriesIndex].AsObject());
    }
    m_categoriesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("highlights")) {
    Aws::Utils::Array<JsonView> highlightsJsonList = jsonValue.GetArray("highlights");
    for (unsigned highlightsIndex = 0; highlightsIndex < highlightsJsonList.GetLength(); ++highlightsIndex) {
      m_highlights.push_back(highlightsJsonList[highlightsIndex].AsString());
    }
    m_highlightsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("promotionalMedia")) {
    Aws::Utils::Array<JsonView> promotionalMediaJsonList = jsonValue.GetArray("promotionalMedia");
    for (unsigned promotionalMediaIndex = 0; promotionalMediaIndex < promotionalMediaJsonList.GetLength(); ++promotionalMediaIndex) {
      m_promotionalMedia.push_back(promotionalMediaJsonList[promotionalMediaIndex].AsObject());
    }
    m_promotionalMediaHasBeenSet = true;
  }
  if (jsonValue.ValueExists("resources")) {
    Aws::Utils::Array<JsonView> resourcesJsonList = jsonValue.GetArray("resources");
    for (unsigned resourcesIndex = 0; resourcesIndex < resourcesJsonList.GetLength(); ++resourcesIndex) {
      m_resources.push_back(resourcesJsonList[resourcesIndex].AsObject());
    }
    m_resourcesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("sellerEngagements")) {
    Aws::Utils::Array<JsonView> sellerEngagementsJsonList = jsonValue.GetArray("sellerEngagements");
    for (unsigned sellerEngagementsIndex = 0; sellerEngagementsIndex < sellerEngagementsJsonList.GetLength(); ++sellerEngagementsIndex) {
      m_sellerEngagements.push_back(sellerEngagementsJsonList[sellerEngagementsIndex].AsObject());
    }
    m_sellerEngagementsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("listingId")) {
    m_listingId = jsonValue.GetString("listingId");
    m_listingIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("purchaseIndicators")) {
    Aws::Utils::Array<JsonView> purchaseIndicatorsJsonList = jsonValue.GetArray("purchaseIndicators");
    for (unsigned purchaseIndicatorsIndex = 0; purchaseIndicatorsIndex < purchaseIndicatorsJsonList.GetLength();
         ++purchaseIndicatorsIndex) {
      m_purchaseIndicators.push_back(purchaseIndicatorsJsonList[purchaseIndicatorsIndex].AsObject());
    }
    m_purchaseIndicatorsHasBeenSet = true;
  }
  return *this;
}

JsonValue GetProductResult::Jsonize() const {
  JsonValue payload;

  if (m_localeHasBeenSet) {
    payload.WithString("locale", m_locale);
  }

  if (m_productIdHasBeenSet) {
    payload.WithString("productId", m_productId);
  }

  if (m_catalogHasBeenSet) {
    payload.WithString("catalog", m_catalog);
  }

  if (m_productNameHasBeenSet) {
    payload.WithString("productName", m_productName);
  }

  if (m_manufacturerHasBeenSet) {
    payload.WithObject("manufacturer", m_manufacturer.Jsonize());
  }

  if (m_deployedOnAwsHasBeenSet) {
    payload.WithString("deployedOnAws", DeployedOnAwsStatusMapper::GetNameForDeployedOnAwsStatus(m_deployedOnAws));
  }

  if (m_shortDescriptionHasBeenSet) {
    payload.WithString("shortDescription", m_shortDescription);
  }

  if (m_longDescriptionHasBeenSet) {
    payload.WithString("longDescription", m_longDescription);
  }

  if (m_logoThumbnailUrlHasBeenSet) {
    payload.WithString("logoThumbnailUrl", m_logoThumbnailUrl);
  }

  if (m_fulfillmentOptionSummariesHasBeenSet) {
    Aws::Utils::Array<JsonValue> fulfillmentOptionSummariesJsonList(m_fulfillmentOptionSummaries.size());
    for (unsigned fulfillmentOptionSummariesIndex = 0; fulfillmentOptionSummariesIndex < fulfillmentOptionSummariesJsonList.GetLength();
         ++fulfillmentOptionSummariesIndex) {
      fulfillmentOptionSummariesJsonList[fulfillmentOptionSummariesIndex].AsObject(
          m_fulfillmentOptionSummaries[fulfillmentOptionSummariesIndex].Jsonize());
    }
    payload.WithArray("fulfillmentOptionSummaries", std::move(fulfillmentOptionSummariesJsonList));
  }

  if (m_categoriesHasBeenSet) {
    Aws::Utils::Array<JsonValue> categoriesJsonList(m_categories.size());
    for (unsigned categoriesIndex = 0; categoriesIndex < categoriesJsonList.GetLength(); ++categoriesIndex) {
      categoriesJsonList[categoriesIndex].AsObject(m_categories[categoriesIndex].Jsonize());
    }
    payload.WithArray("categories", std::move(categoriesJsonList));
  }

  if (m_highlightsHasBeenSet) {
    Aws::Utils::Array<JsonValue> highlightsJsonList(m_highlights.size());
    for (unsigned highlightsIndex = 0; highlightsIndex < highlightsJsonList.GetLength(); ++highlightsIndex) {
      highlightsJsonList[highlightsIndex].AsString(m_highlights[highlightsIndex]);
    }
    payload.WithArray("highlights", std::move(highlightsJsonList));
  }

  if (m_promotionalMediaHasBeenSet) {
    Aws::Utils::Array<JsonValue> promotionalMediaJsonList(m_promotionalMedia.size());
    for (unsigned promotionalMediaIndex = 0; promotionalMediaIndex < promotionalMediaJsonList.GetLength(); ++promotionalMediaIndex) {
      promotionalMediaJsonList[promotionalMediaIndex].AsObject(m_promotionalMedia[promotionalMediaIndex].Jsonize());
    }
    payload.WithArray("promotionalMedia", std::move(promotionalMediaJsonList));
  }

  if (m_resourcesHasBeenSet) {
    Aws::Utils::Array<JsonValue> resourcesJsonList(m_resources.size());
    for (unsigned resourcesIndex = 0; resourcesIndex < resourcesJsonList.GetLength(); ++resourcesIndex) {
      resourcesJsonList[resourcesIndex].AsObject(m_resources[resourcesIndex].Jsonize());
    }
    payload.WithArray("resources", std::move(resourcesJsonList));
  }

  if (m_sellerEngagementsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sellerEngagementsJsonList(m_sellerEngagements.size());
    for (unsigned sellerEngagementsIndex = 0; sellerEngagementsIndex < sellerEngagementsJsonList.GetLength(); ++sellerEngagementsIndex) {
      sellerEngagementsJsonList[sellerEngagementsIndex].AsObject(m_sellerEngagements[sellerEngagementsIndex].Jsonize());
    }
    payload.WithArray("sellerEngagements", std::move(sellerEngagementsJsonList));
  }

  if (m_listingIdHasBeenSet) {
    payload.WithString("listingId", m_listingId);
  }

  if (m_purchaseIndicatorsHasBeenSet) {
    Aws::Utils::Array<JsonValue> purchaseIndicatorsJsonList(m_purchaseIndicators.size());
    for (unsigned purchaseIndicatorsIndex = 0; purchaseIndicatorsIndex < purchaseIndicatorsJsonList.GetLength();
         ++purchaseIndicatorsIndex) {
      purchaseIndicatorsJsonList[purchaseIndicatorsIndex].AsObject(m_purchaseIndicators[purchaseIndicatorsIndex].Jsonize());
    }
    payload.WithArray("purchaseIndicators", std::move(purchaseIndicatorsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace MarketplaceDiscovery
}  // namespace Aws
