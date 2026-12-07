/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/partnercentral-account/model/BusinessPlanLocation.h>

using namespace Aws::Utils;

namespace Aws {
namespace PartnerCentralAccount {
namespace Model {
namespace BusinessPlanLocationMapper {

static const int GLOBAL_HASH = HashingUtils::HashString("GLOBAL");
static const int ASIA_PACIFIC_AND_JAPAN_HASH = HashingUtils::HashString("ASIA_PACIFIC_AND_JAPAN");
static const int EUROPE_MIDDLE_EAST_AND_AFRICA_HASH = HashingUtils::HashString("EUROPE_MIDDLE_EAST_AND_AFRICA");
static const int GREATER_CHINA_HASH = HashingUtils::HashString("GREATER_CHINA");
static const int LATIN_AMERICA_HASH = HashingUtils::HashString("LATIN_AMERICA");
static const int NORTH_AMERICA_HASH = HashingUtils::HashString("NORTH_AMERICA");
static const int AUSTRALIA_AND_NEW_ZEALAND_HASH = HashingUtils::HashString("AUSTRALIA_AND_NEW_ZEALAND");
static const int BRAZIL_SUB_REGION_HASH = HashingUtils::HashString("BRAZIL_SUB_REGION");
static const int CANADA_SUB_REGION_HASH = HashingUtils::HashString("CANADA_SUB_REGION");
static const int CHINA_MAINLAND_AND_HONG_KONG_HASH = HashingUtils::HashString("CHINA_MAINLAND_AND_HONG_KONG");
static const int EUROPE_CENTRAL_HASH = HashingUtils::HashString("EUROPE_CENTRAL");
static const int EUROPE_NORTH_HASH = HashingUtils::HashString("EUROPE_NORTH");
static const int EUROPE_SOUTH_HASH = HashingUtils::HashString("EUROPE_SOUTH");
static const int FRANCE_SUB_REGION_HASH = HashingUtils::HashString("FRANCE_SUB_REGION");
static const int GERMANY_SUB_REGION_HASH = HashingUtils::HashString("GERMANY_SUB_REGION");
static const int INDIA_SUB_REGION_HASH = HashingUtils::HashString("INDIA_SUB_REGION");
static const int ISRAEL_SUB_REGION_HASH = HashingUtils::HashString("ISRAEL_SUB_REGION");
static const int JAPAN_SUB_REGION_HASH = HashingUtils::HashString("JAPAN_SUB_REGION");
static const int KOREA_SUB_REGION_HASH = HashingUtils::HashString("KOREA_SUB_REGION");
static const int MEXICO_SUB_REGION_HASH = HashingUtils::HashString("MEXICO_SUB_REGION");
static const int MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY_HASH = HashingUtils::HashString("MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY");
static const int NORTHERN_LATIN_AMERICA_HASH = HashingUtils::HashString("NORTHERN_LATIN_AMERICA");
static const int SOUTHEAST_ASIA_HASH = HashingUtils::HashString("SOUTHEAST_ASIA");
static const int SOUTHERN_LATIN_AMERICA_HASH = HashingUtils::HashString("SOUTHERN_LATIN_AMERICA");
static const int SUB_SAHARAN_AFRICA_HASH = HashingUtils::HashString("SUB_SAHARAN_AFRICA");
static const int TAIWAN_SUB_REGION_HASH = HashingUtils::HashString("TAIWAN_SUB_REGION");
static const int UNITED_KINGDOM_AND_IRELAND_HASH = HashingUtils::HashString("UNITED_KINGDOM_AND_IRELAND");
static const int UNITED_STATES_SUB_REGION_HASH = HashingUtils::HashString("UNITED_STATES_SUB_REGION");
static const int AD_HASH = HashingUtils::HashString("AD");
static const int AE_HASH = HashingUtils::HashString("AE");
static const int AF_HASH = HashingUtils::HashString("AF");
static const int AG_HASH = HashingUtils::HashString("AG");
static const int AI_HASH = HashingUtils::HashString("AI");
static const int AL_HASH = HashingUtils::HashString("AL");
static const int AM_HASH = HashingUtils::HashString("AM");
static const int AO_HASH = HashingUtils::HashString("AO");
static const int AQ_HASH = HashingUtils::HashString("AQ");
static const int AR_HASH = HashingUtils::HashString("AR");
static const int AS_HASH = HashingUtils::HashString("AS");
static const int AT_HASH = HashingUtils::HashString("AT");
static const int AU_HASH = HashingUtils::HashString("AU");
static const int AW_HASH = HashingUtils::HashString("AW");
static const int AX_HASH = HashingUtils::HashString("AX");
static const int AZ_HASH = HashingUtils::HashString("AZ");
static const int BA_HASH = HashingUtils::HashString("BA");
static const int BB_HASH = HashingUtils::HashString("BB");
static const int BD_HASH = HashingUtils::HashString("BD");
static const int BE_HASH = HashingUtils::HashString("BE");
static const int BF_HASH = HashingUtils::HashString("BF");
static const int BG_HASH = HashingUtils::HashString("BG");
static const int BH_HASH = HashingUtils::HashString("BH");
static const int BI_HASH = HashingUtils::HashString("BI");
static const int BJ_HASH = HashingUtils::HashString("BJ");
static const int BL_HASH = HashingUtils::HashString("BL");
static const int BM_HASH = HashingUtils::HashString("BM");
static const int BN_HASH = HashingUtils::HashString("BN");
static const int BO_HASH = HashingUtils::HashString("BO");
static const int BQ_HASH = HashingUtils::HashString("BQ");
static const int BR_HASH = HashingUtils::HashString("BR");
static const int BS_HASH = HashingUtils::HashString("BS");
static const int BT_HASH = HashingUtils::HashString("BT");
static const int BV_HASH = HashingUtils::HashString("BV");
static const int BW_HASH = HashingUtils::HashString("BW");
static const int BY_HASH = HashingUtils::HashString("BY");
static const int BZ_HASH = HashingUtils::HashString("BZ");
static const int CA_HASH = HashingUtils::HashString("CA");
static const int CD_HASH = HashingUtils::HashString("CD");
static const int CF_HASH = HashingUtils::HashString("CF");
static const int CG_HASH = HashingUtils::HashString("CG");
static const int CH_HASH = HashingUtils::HashString("CH");
static const int CI_HASH = HashingUtils::HashString("CI");
static const int CL_HASH = HashingUtils::HashString("CL");
static const int CM_HASH = HashingUtils::HashString("CM");
static const int CN_HASH = HashingUtils::HashString("CN");
static const int CO_HASH = HashingUtils::HashString("CO");
static const int CR_HASH = HashingUtils::HashString("CR");
static const int CU_HASH = HashingUtils::HashString("CU");
static const int CV_HASH = HashingUtils::HashString("CV");
static const int CW_HASH = HashingUtils::HashString("CW");
static const int CY_HASH = HashingUtils::HashString("CY");
static const int CZ_HASH = HashingUtils::HashString("CZ");
static const int DE_HASH = HashingUtils::HashString("DE");
static const int DJ_HASH = HashingUtils::HashString("DJ");
static const int DK_HASH = HashingUtils::HashString("DK");
static const int DM_HASH = HashingUtils::HashString("DM");
static const int DO_HASH = HashingUtils::HashString("DO");
static const int DZ_HASH = HashingUtils::HashString("DZ");
static const int EC_HASH = HashingUtils::HashString("EC");
static const int EE_HASH = HashingUtils::HashString("EE");
static const int EG_HASH = HashingUtils::HashString("EG");
static const int EH_HASH = HashingUtils::HashString("EH");
static const int ER_HASH = HashingUtils::HashString("ER");
static const int ES_HASH = HashingUtils::HashString("ES");
static const int ET_HASH = HashingUtils::HashString("ET");
static const int FI_HASH = HashingUtils::HashString("FI");
static const int FJ_HASH = HashingUtils::HashString("FJ");
static const int FK_HASH = HashingUtils::HashString("FK");
static const int FM_HASH = HashingUtils::HashString("FM");
static const int FO_HASH = HashingUtils::HashString("FO");
static const int FR_HASH = HashingUtils::HashString("FR");
static const int GA_HASH = HashingUtils::HashString("GA");
static const int GB_HASH = HashingUtils::HashString("GB");
static const int GD_HASH = HashingUtils::HashString("GD");
static const int GE_HASH = HashingUtils::HashString("GE");
static const int GF_HASH = HashingUtils::HashString("GF");
static const int GG_HASH = HashingUtils::HashString("GG");
static const int GH_HASH = HashingUtils::HashString("GH");
static const int GI_HASH = HashingUtils::HashString("GI");
static const int GL_HASH = HashingUtils::HashString("GL");
static const int GM_HASH = HashingUtils::HashString("GM");
static const int GN_HASH = HashingUtils::HashString("GN");
static const int GP_HASH = HashingUtils::HashString("GP");
static const int GQ_HASH = HashingUtils::HashString("GQ");
static const int GR_HASH = HashingUtils::HashString("GR");
static const int GS_HASH = HashingUtils::HashString("GS");
static const int GT_HASH = HashingUtils::HashString("GT");
static const int GU_HASH = HashingUtils::HashString("GU");
static const int GW_HASH = HashingUtils::HashString("GW");
static const int GY_HASH = HashingUtils::HashString("GY");
static const int HK_HASH = HashingUtils::HashString("HK");
static const int HN_HASH = HashingUtils::HashString("HN");
static const int HR_HASH = HashingUtils::HashString("HR");
static const int HT_HASH = HashingUtils::HashString("HT");
static const int HU_HASH = HashingUtils::HashString("HU");
static const int ID_HASH = HashingUtils::HashString("ID");
static const int IE_HASH = HashingUtils::HashString("IE");
static const int IL_HASH = HashingUtils::HashString("IL");
static const int IM_HASH = HashingUtils::HashString("IM");
static const int IN_HASH = HashingUtils::HashString("IN");
static const int IO_HASH = HashingUtils::HashString("IO");
static const int IQ_HASH = HashingUtils::HashString("IQ");
static const int IR_HASH = HashingUtils::HashString("IR");
static const int IS_HASH = HashingUtils::HashString("IS");
static const int IT_HASH = HashingUtils::HashString("IT");
static const int JE_HASH = HashingUtils::HashString("JE");
static const int JM_HASH = HashingUtils::HashString("JM");
static const int JO_HASH = HashingUtils::HashString("JO");
static const int JP_HASH = HashingUtils::HashString("JP");
static const int KE_HASH = HashingUtils::HashString("KE");
static const int KG_HASH = HashingUtils::HashString("KG");
static const int KH_HASH = HashingUtils::HashString("KH");
static const int KI_HASH = HashingUtils::HashString("KI");
static const int KM_HASH = HashingUtils::HashString("KM");
static const int KN_HASH = HashingUtils::HashString("KN");
static const int KR_HASH = HashingUtils::HashString("KR");
static const int KW_HASH = HashingUtils::HashString("KW");
static const int KY_HASH = HashingUtils::HashString("KY");
static const int KZ_HASH = HashingUtils::HashString("KZ");
static const int LA_HASH = HashingUtils::HashString("LA");
static const int LB_HASH = HashingUtils::HashString("LB");
static const int LC_HASH = HashingUtils::HashString("LC");
static const int LI_HASH = HashingUtils::HashString("LI");
static const int LK_HASH = HashingUtils::HashString("LK");
static const int LR_HASH = HashingUtils::HashString("LR");
static const int LS_HASH = HashingUtils::HashString("LS");
static const int LT_HASH = HashingUtils::HashString("LT");
static const int LU_HASH = HashingUtils::HashString("LU");
static const int LV_HASH = HashingUtils::HashString("LV");
static const int LY_HASH = HashingUtils::HashString("LY");
static const int MA_HASH = HashingUtils::HashString("MA");
static const int MC_HASH = HashingUtils::HashString("MC");
static const int MD_HASH = HashingUtils::HashString("MD");
static const int ME_HASH = HashingUtils::HashString("ME");
static const int MF_HASH = HashingUtils::HashString("MF");
static const int MG_HASH = HashingUtils::HashString("MG");
static const int MH_HASH = HashingUtils::HashString("MH");
static const int MK_HASH = HashingUtils::HashString("MK");
static const int ML_HASH = HashingUtils::HashString("ML");
static const int MM_HASH = HashingUtils::HashString("MM");
static const int MN_HASH = HashingUtils::HashString("MN");
static const int MO_HASH = HashingUtils::HashString("MO");
static const int MP_HASH = HashingUtils::HashString("MP");
static const int MQ_HASH = HashingUtils::HashString("MQ");
static const int MR_HASH = HashingUtils::HashString("MR");
static const int MS_HASH = HashingUtils::HashString("MS");
static const int MT_HASH = HashingUtils::HashString("MT");
static const int MU_HASH = HashingUtils::HashString("MU");
static const int MV_HASH = HashingUtils::HashString("MV");
static const int MW_HASH = HashingUtils::HashString("MW");
static const int MX_HASH = HashingUtils::HashString("MX");
static const int MY_HASH = HashingUtils::HashString("MY");
static const int MZ_HASH = HashingUtils::HashString("MZ");
static const int NA_HASH = HashingUtils::HashString("NA");
static const int NC_HASH = HashingUtils::HashString("NC");
static const int NE_HASH = HashingUtils::HashString("NE");
static const int NF_HASH = HashingUtils::HashString("NF");
static const int NG_HASH = HashingUtils::HashString("NG");
static const int NI_HASH = HashingUtils::HashString("NI");
static const int NL_HASH = HashingUtils::HashString("NL");
static const int NO_HASH = HashingUtils::HashString("NO");
static const int NP_HASH = HashingUtils::HashString("NP");
static const int NR_HASH = HashingUtils::HashString("NR");
static const int NU_HASH = HashingUtils::HashString("NU");
static const int NZ_HASH = HashingUtils::HashString("NZ");
static const int OM_HASH = HashingUtils::HashString("OM");
static const int PA_HASH = HashingUtils::HashString("PA");
static const int PE_HASH = HashingUtils::HashString("PE");
static const int PF_HASH = HashingUtils::HashString("PF");
static const int PG_HASH = HashingUtils::HashString("PG");
static const int PH_HASH = HashingUtils::HashString("PH");
static const int PK_HASH = HashingUtils::HashString("PK");
static const int PL_HASH = HashingUtils::HashString("PL");
static const int PM_HASH = HashingUtils::HashString("PM");
static const int PN_HASH = HashingUtils::HashString("PN");
static const int PR_HASH = HashingUtils::HashString("PR");
static const int PS_HASH = HashingUtils::HashString("PS");
static const int PT_HASH = HashingUtils::HashString("PT");
static const int PW_HASH = HashingUtils::HashString("PW");
static const int PY_HASH = HashingUtils::HashString("PY");
static const int QA_HASH = HashingUtils::HashString("QA");
static const int RE_HASH = HashingUtils::HashString("RE");
static const int RO_HASH = HashingUtils::HashString("RO");
static const int RS_HASH = HashingUtils::HashString("RS");
static const int RU_HASH = HashingUtils::HashString("RU");
static const int RW_HASH = HashingUtils::HashString("RW");
static const int SA_HASH = HashingUtils::HashString("SA");
static const int SB_HASH = HashingUtils::HashString("SB");
static const int SC_HASH = HashingUtils::HashString("SC");
static const int SD_HASH = HashingUtils::HashString("SD");
static const int SE_HASH = HashingUtils::HashString("SE");
static const int SG_HASH = HashingUtils::HashString("SG");
static const int SH_HASH = HashingUtils::HashString("SH");
static const int SI_HASH = HashingUtils::HashString("SI");
static const int SK_HASH = HashingUtils::HashString("SK");
static const int SL_HASH = HashingUtils::HashString("SL");
static const int SM_HASH = HashingUtils::HashString("SM");
static const int SN_HASH = HashingUtils::HashString("SN");
static const int SO_HASH = HashingUtils::HashString("SO");
static const int SR_HASH = HashingUtils::HashString("SR");
static const int SS_HASH = HashingUtils::HashString("SS");
static const int ST_HASH = HashingUtils::HashString("ST");
static const int SV_HASH = HashingUtils::HashString("SV");
static const int SX_HASH = HashingUtils::HashString("SX");
static const int SY_HASH = HashingUtils::HashString("SY");
static const int SZ_HASH = HashingUtils::HashString("SZ");
static const int TC_HASH = HashingUtils::HashString("TC");
static const int TD_HASH = HashingUtils::HashString("TD");
static const int TF_HASH = HashingUtils::HashString("TF");
static const int TG_HASH = HashingUtils::HashString("TG");
static const int TH_HASH = HashingUtils::HashString("TH");
static const int TJ_HASH = HashingUtils::HashString("TJ");
static const int TK_HASH = HashingUtils::HashString("TK");
static const int TL_HASH = HashingUtils::HashString("TL");
static const int TM_HASH = HashingUtils::HashString("TM");
static const int TN_HASH = HashingUtils::HashString("TN");
static const int TO_HASH = HashingUtils::HashString("TO");
static const int TR_HASH = HashingUtils::HashString("TR");
static const int TT_HASH = HashingUtils::HashString("TT");
static const int TV_HASH = HashingUtils::HashString("TV");
static const int TW_HASH = HashingUtils::HashString("TW");
static const int TZ_HASH = HashingUtils::HashString("TZ");
static const int UA_HASH = HashingUtils::HashString("UA");
static const int UG_HASH = HashingUtils::HashString("UG");
static const int UM_HASH = HashingUtils::HashString("UM");
static const int US_HASH = HashingUtils::HashString("US");
static const int UY_HASH = HashingUtils::HashString("UY");
static const int UZ_HASH = HashingUtils::HashString("UZ");
static const int VA_HASH = HashingUtils::HashString("VA");
static const int VC_HASH = HashingUtils::HashString("VC");
static const int VE_HASH = HashingUtils::HashString("VE");
static const int VG_HASH = HashingUtils::HashString("VG");
static const int VI_HASH = HashingUtils::HashString("VI");
static const int VN_HASH = HashingUtils::HashString("VN");
static const int VU_HASH = HashingUtils::HashString("VU");
static const int WF_HASH = HashingUtils::HashString("WF");
static const int XK_HASH = HashingUtils::HashString("XK");
static const int YE_HASH = HashingUtils::HashString("YE");
static const int YT_HASH = HashingUtils::HashString("YT");
static const int ZA_HASH = HashingUtils::HashString("ZA");
static const int ZM_HASH = HashingUtils::HashString("ZM");
static const int ZW_HASH = HashingUtils::HashString("ZW");

/*
The if-else chains in this file are converted into a jump table by the compiler,
which allows constant time lookup. The chain has been broken into helper functions
because MSVC has a maximum of 122 chained if-else blocks.
*/
static bool GetEnumForNameHelper0(int hashCode, BusinessPlanLocation& enumValue) {
  if (hashCode == GLOBAL_HASH) {
    enumValue = BusinessPlanLocation::GLOBAL;
    return true;
  } else if (hashCode == ASIA_PACIFIC_AND_JAPAN_HASH) {
    enumValue = BusinessPlanLocation::ASIA_PACIFIC_AND_JAPAN;
    return true;
  } else if (hashCode == EUROPE_MIDDLE_EAST_AND_AFRICA_HASH) {
    enumValue = BusinessPlanLocation::EUROPE_MIDDLE_EAST_AND_AFRICA;
    return true;
  } else if (hashCode == GREATER_CHINA_HASH) {
    enumValue = BusinessPlanLocation::GREATER_CHINA;
    return true;
  } else if (hashCode == LATIN_AMERICA_HASH) {
    enumValue = BusinessPlanLocation::LATIN_AMERICA;
    return true;
  } else if (hashCode == NORTH_AMERICA_HASH) {
    enumValue = BusinessPlanLocation::NORTH_AMERICA;
    return true;
  } else if (hashCode == AUSTRALIA_AND_NEW_ZEALAND_HASH) {
    enumValue = BusinessPlanLocation::AUSTRALIA_AND_NEW_ZEALAND;
    return true;
  } else if (hashCode == BRAZIL_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::BRAZIL_SUB_REGION;
    return true;
  } else if (hashCode == CANADA_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::CANADA_SUB_REGION;
    return true;
  } else if (hashCode == CHINA_MAINLAND_AND_HONG_KONG_HASH) {
    enumValue = BusinessPlanLocation::CHINA_MAINLAND_AND_HONG_KONG;
    return true;
  } else if (hashCode == EUROPE_CENTRAL_HASH) {
    enumValue = BusinessPlanLocation::EUROPE_CENTRAL;
    return true;
  } else if (hashCode == EUROPE_NORTH_HASH) {
    enumValue = BusinessPlanLocation::EUROPE_NORTH;
    return true;
  } else if (hashCode == EUROPE_SOUTH_HASH) {
    enumValue = BusinessPlanLocation::EUROPE_SOUTH;
    return true;
  } else if (hashCode == FRANCE_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::FRANCE_SUB_REGION;
    return true;
  } else if (hashCode == GERMANY_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::GERMANY_SUB_REGION;
    return true;
  } else if (hashCode == INDIA_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::INDIA_SUB_REGION;
    return true;
  } else if (hashCode == ISRAEL_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::ISRAEL_SUB_REGION;
    return true;
  } else if (hashCode == JAPAN_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::JAPAN_SUB_REGION;
    return true;
  } else if (hashCode == KOREA_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::KOREA_SUB_REGION;
    return true;
  } else if (hashCode == MEXICO_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::MEXICO_SUB_REGION;
    return true;
  } else if (hashCode == MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY_HASH) {
    enumValue = BusinessPlanLocation::MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY;
    return true;
  } else if (hashCode == NORTHERN_LATIN_AMERICA_HASH) {
    enumValue = BusinessPlanLocation::NORTHERN_LATIN_AMERICA;
    return true;
  } else if (hashCode == SOUTHEAST_ASIA_HASH) {
    enumValue = BusinessPlanLocation::SOUTHEAST_ASIA;
    return true;
  } else if (hashCode == SOUTHERN_LATIN_AMERICA_HASH) {
    enumValue = BusinessPlanLocation::SOUTHERN_LATIN_AMERICA;
    return true;
  } else if (hashCode == SUB_SAHARAN_AFRICA_HASH) {
    enumValue = BusinessPlanLocation::SUB_SAHARAN_AFRICA;
    return true;
  } else if (hashCode == TAIWAN_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::TAIWAN_SUB_REGION;
    return true;
  } else if (hashCode == UNITED_KINGDOM_AND_IRELAND_HASH) {
    enumValue = BusinessPlanLocation::UNITED_KINGDOM_AND_IRELAND;
    return true;
  } else if (hashCode == UNITED_STATES_SUB_REGION_HASH) {
    enumValue = BusinessPlanLocation::UNITED_STATES_SUB_REGION;
    return true;
  } else if (hashCode == AD_HASH) {
    enumValue = BusinessPlanLocation::AD;
    return true;
  } else if (hashCode == AE_HASH) {
    enumValue = BusinessPlanLocation::AE;
    return true;
  } else if (hashCode == AF_HASH) {
    enumValue = BusinessPlanLocation::AF;
    return true;
  } else if (hashCode == AG_HASH) {
    enumValue = BusinessPlanLocation::AG;
    return true;
  } else if (hashCode == AI_HASH) {
    enumValue = BusinessPlanLocation::AI;
    return true;
  } else if (hashCode == AL_HASH) {
    enumValue = BusinessPlanLocation::AL;
    return true;
  } else if (hashCode == AM_HASH) {
    enumValue = BusinessPlanLocation::AM;
    return true;
  } else if (hashCode == AO_HASH) {
    enumValue = BusinessPlanLocation::AO;
    return true;
  } else if (hashCode == AQ_HASH) {
    enumValue = BusinessPlanLocation::AQ;
    return true;
  } else if (hashCode == AR_HASH) {
    enumValue = BusinessPlanLocation::AR;
    return true;
  } else if (hashCode == AS_HASH) {
    enumValue = BusinessPlanLocation::AS;
    return true;
  } else if (hashCode == AT_HASH) {
    enumValue = BusinessPlanLocation::AT;
    return true;
  } else if (hashCode == AU_HASH) {
    enumValue = BusinessPlanLocation::AU;
    return true;
  } else if (hashCode == AW_HASH) {
    enumValue = BusinessPlanLocation::AW;
    return true;
  } else if (hashCode == AX_HASH) {
    enumValue = BusinessPlanLocation::AX;
    return true;
  } else if (hashCode == AZ_HASH) {
    enumValue = BusinessPlanLocation::AZ;
    return true;
  } else if (hashCode == BA_HASH) {
    enumValue = BusinessPlanLocation::BA;
    return true;
  } else if (hashCode == BB_HASH) {
    enumValue = BusinessPlanLocation::BB;
    return true;
  } else if (hashCode == BD_HASH) {
    enumValue = BusinessPlanLocation::BD;
    return true;
  } else if (hashCode == BE_HASH) {
    enumValue = BusinessPlanLocation::BE;
    return true;
  } else if (hashCode == BF_HASH) {
    enumValue = BusinessPlanLocation::BF;
    return true;
  } else if (hashCode == BG_HASH) {
    enumValue = BusinessPlanLocation::BG;
    return true;
  } else if (hashCode == BH_HASH) {
    enumValue = BusinessPlanLocation::BH;
    return true;
  } else if (hashCode == BI_HASH) {
    enumValue = BusinessPlanLocation::BI;
    return true;
  } else if (hashCode == BJ_HASH) {
    enumValue = BusinessPlanLocation::BJ;
    return true;
  } else if (hashCode == BL_HASH) {
    enumValue = BusinessPlanLocation::BL;
    return true;
  } else if (hashCode == BM_HASH) {
    enumValue = BusinessPlanLocation::BM;
    return true;
  } else if (hashCode == BN_HASH) {
    enumValue = BusinessPlanLocation::BN;
    return true;
  } else if (hashCode == BO_HASH) {
    enumValue = BusinessPlanLocation::BO;
    return true;
  } else if (hashCode == BQ_HASH) {
    enumValue = BusinessPlanLocation::BQ;
    return true;
  } else if (hashCode == BR_HASH) {
    enumValue = BusinessPlanLocation::BR;
    return true;
  } else if (hashCode == BS_HASH) {
    enumValue = BusinessPlanLocation::BS;
    return true;
  } else if (hashCode == BT_HASH) {
    enumValue = BusinessPlanLocation::BT;
    return true;
  } else if (hashCode == BV_HASH) {
    enumValue = BusinessPlanLocation::BV;
    return true;
  } else if (hashCode == BW_HASH) {
    enumValue = BusinessPlanLocation::BW;
    return true;
  } else if (hashCode == BY_HASH) {
    enumValue = BusinessPlanLocation::BY;
    return true;
  } else if (hashCode == BZ_HASH) {
    enumValue = BusinessPlanLocation::BZ;
    return true;
  } else if (hashCode == CA_HASH) {
    enumValue = BusinessPlanLocation::CA;
    return true;
  } else if (hashCode == CD_HASH) {
    enumValue = BusinessPlanLocation::CD;
    return true;
  } else if (hashCode == CF_HASH) {
    enumValue = BusinessPlanLocation::CF;
    return true;
  } else if (hashCode == CG_HASH) {
    enumValue = BusinessPlanLocation::CG;
    return true;
  } else if (hashCode == CH_HASH) {
    enumValue = BusinessPlanLocation::CH;
    return true;
  } else if (hashCode == CI_HASH) {
    enumValue = BusinessPlanLocation::CI;
    return true;
  } else if (hashCode == CL_HASH) {
    enumValue = BusinessPlanLocation::CL;
    return true;
  } else if (hashCode == CM_HASH) {
    enumValue = BusinessPlanLocation::CM;
    return true;
  } else if (hashCode == CN_HASH) {
    enumValue = BusinessPlanLocation::CN;
    return true;
  } else if (hashCode == CO_HASH) {
    enumValue = BusinessPlanLocation::CO;
    return true;
  } else if (hashCode == CR_HASH) {
    enumValue = BusinessPlanLocation::CR;
    return true;
  } else if (hashCode == CU_HASH) {
    enumValue = BusinessPlanLocation::CU;
    return true;
  } else if (hashCode == CV_HASH) {
    enumValue = BusinessPlanLocation::CV;
    return true;
  } else if (hashCode == CW_HASH) {
    enumValue = BusinessPlanLocation::CW;
    return true;
  } else if (hashCode == CY_HASH) {
    enumValue = BusinessPlanLocation::CY;
    return true;
  } else if (hashCode == CZ_HASH) {
    enumValue = BusinessPlanLocation::CZ;
    return true;
  } else if (hashCode == DE_HASH) {
    enumValue = BusinessPlanLocation::DE;
    return true;
  } else if (hashCode == DJ_HASH) {
    enumValue = BusinessPlanLocation::DJ;
    return true;
  } else if (hashCode == DK_HASH) {
    enumValue = BusinessPlanLocation::DK;
    return true;
  } else if (hashCode == DM_HASH) {
    enumValue = BusinessPlanLocation::DM;
    return true;
  } else if (hashCode == DO_HASH) {
    enumValue = BusinessPlanLocation::DO;
    return true;
  } else if (hashCode == DZ_HASH) {
    enumValue = BusinessPlanLocation::DZ;
    return true;
  } else if (hashCode == EC_HASH) {
    enumValue = BusinessPlanLocation::EC;
    return true;
  } else if (hashCode == EE_HASH) {
    enumValue = BusinessPlanLocation::EE;
    return true;
  } else if (hashCode == EG_HASH) {
    enumValue = BusinessPlanLocation::EG;
    return true;
  } else if (hashCode == EH_HASH) {
    enumValue = BusinessPlanLocation::EH;
    return true;
  } else if (hashCode == ER_HASH) {
    enumValue = BusinessPlanLocation::ER;
    return true;
  } else if (hashCode == ES_HASH) {
    enumValue = BusinessPlanLocation::ES;
    return true;
  } else if (hashCode == ET_HASH) {
    enumValue = BusinessPlanLocation::ET;
    return true;
  } else if (hashCode == FI_HASH) {
    enumValue = BusinessPlanLocation::FI;
    return true;
  } else if (hashCode == FJ_HASH) {
    enumValue = BusinessPlanLocation::FJ;
    return true;
  } else if (hashCode == FK_HASH) {
    enumValue = BusinessPlanLocation::FK;
    return true;
  } else if (hashCode == FM_HASH) {
    enumValue = BusinessPlanLocation::FM;
    return true;
  } else if (hashCode == FO_HASH) {
    enumValue = BusinessPlanLocation::FO;
    return true;
  } else if (hashCode == FR_HASH) {
    enumValue = BusinessPlanLocation::FR;
    return true;
  } else if (hashCode == GA_HASH) {
    enumValue = BusinessPlanLocation::GA;
    return true;
  } else if (hashCode == GB_HASH) {
    enumValue = BusinessPlanLocation::GB;
    return true;
  } else if (hashCode == GD_HASH) {
    enumValue = BusinessPlanLocation::GD;
    return true;
  } else if (hashCode == GE_HASH) {
    enumValue = BusinessPlanLocation::GE;
    return true;
  } else if (hashCode == GF_HASH) {
    enumValue = BusinessPlanLocation::GF;
    return true;
  } else if (hashCode == GG_HASH) {
    enumValue = BusinessPlanLocation::GG;
    return true;
  } else if (hashCode == GH_HASH) {
    enumValue = BusinessPlanLocation::GH;
    return true;
  } else if (hashCode == GI_HASH) {
    enumValue = BusinessPlanLocation::GI;
    return true;
  } else if (hashCode == GL_HASH) {
    enumValue = BusinessPlanLocation::GL;
    return true;
  } else if (hashCode == GM_HASH) {
    enumValue = BusinessPlanLocation::GM;
    return true;
  } else if (hashCode == GN_HASH) {
    enumValue = BusinessPlanLocation::GN;
    return true;
  } else if (hashCode == GP_HASH) {
    enumValue = BusinessPlanLocation::GP;
    return true;
  } else if (hashCode == GQ_HASH) {
    enumValue = BusinessPlanLocation::GQ;
    return true;
  } else if (hashCode == GR_HASH) {
    enumValue = BusinessPlanLocation::GR;
    return true;
  } else if (hashCode == GS_HASH) {
    enumValue = BusinessPlanLocation::GS;
    return true;
  } else if (hashCode == GT_HASH) {
    enumValue = BusinessPlanLocation::GT;
    return true;
  } else if (hashCode == GU_HASH) {
    enumValue = BusinessPlanLocation::GU;
    return true;
  } else if (hashCode == GW_HASH) {
    enumValue = BusinessPlanLocation::GW;
    return true;
  } else if (hashCode == GY_HASH) {
    enumValue = BusinessPlanLocation::GY;
    return true;
  } else if (hashCode == HK_HASH) {
    enumValue = BusinessPlanLocation::HK;
    return true;
  } else if (hashCode == HN_HASH) {
    enumValue = BusinessPlanLocation::HN;
    return true;
  } else if (hashCode == HR_HASH) {
    enumValue = BusinessPlanLocation::HR;
    return true;
  }
  return false;
}
static bool GetEnumForNameHelper1(int hashCode, BusinessPlanLocation& enumValue) {
  if (hashCode == HT_HASH) {
    enumValue = BusinessPlanLocation::HT;
    return true;
  } else if (hashCode == HU_HASH) {
    enumValue = BusinessPlanLocation::HU;
    return true;
  } else if (hashCode == ID_HASH) {
    enumValue = BusinessPlanLocation::ID;
    return true;
  } else if (hashCode == IE_HASH) {
    enumValue = BusinessPlanLocation::IE;
    return true;
  } else if (hashCode == IL_HASH) {
    enumValue = BusinessPlanLocation::IL;
    return true;
  } else if (hashCode == IM_HASH) {
    enumValue = BusinessPlanLocation::IM;
    return true;
  } else if (hashCode == IN_HASH) {
    enumValue = BusinessPlanLocation::IN;
    return true;
  } else if (hashCode == IO_HASH) {
    enumValue = BusinessPlanLocation::IO;
    return true;
  } else if (hashCode == IQ_HASH) {
    enumValue = BusinessPlanLocation::IQ;
    return true;
  } else if (hashCode == IR_HASH) {
    enumValue = BusinessPlanLocation::IR;
    return true;
  } else if (hashCode == IS_HASH) {
    enumValue = BusinessPlanLocation::IS;
    return true;
  } else if (hashCode == IT_HASH) {
    enumValue = BusinessPlanLocation::IT;
    return true;
  } else if (hashCode == JE_HASH) {
    enumValue = BusinessPlanLocation::JE;
    return true;
  } else if (hashCode == JM_HASH) {
    enumValue = BusinessPlanLocation::JM;
    return true;
  } else if (hashCode == JO_HASH) {
    enumValue = BusinessPlanLocation::JO;
    return true;
  } else if (hashCode == JP_HASH) {
    enumValue = BusinessPlanLocation::JP;
    return true;
  } else if (hashCode == KE_HASH) {
    enumValue = BusinessPlanLocation::KE;
    return true;
  } else if (hashCode == KG_HASH) {
    enumValue = BusinessPlanLocation::KG;
    return true;
  } else if (hashCode == KH_HASH) {
    enumValue = BusinessPlanLocation::KH;
    return true;
  } else if (hashCode == KI_HASH) {
    enumValue = BusinessPlanLocation::KI;
    return true;
  } else if (hashCode == KM_HASH) {
    enumValue = BusinessPlanLocation::KM;
    return true;
  } else if (hashCode == KN_HASH) {
    enumValue = BusinessPlanLocation::KN;
    return true;
  } else if (hashCode == KR_HASH) {
    enumValue = BusinessPlanLocation::KR;
    return true;
  } else if (hashCode == KW_HASH) {
    enumValue = BusinessPlanLocation::KW;
    return true;
  } else if (hashCode == KY_HASH) {
    enumValue = BusinessPlanLocation::KY;
    return true;
  } else if (hashCode == KZ_HASH) {
    enumValue = BusinessPlanLocation::KZ;
    return true;
  } else if (hashCode == LA_HASH) {
    enumValue = BusinessPlanLocation::LA;
    return true;
  } else if (hashCode == LB_HASH) {
    enumValue = BusinessPlanLocation::LB;
    return true;
  } else if (hashCode == LC_HASH) {
    enumValue = BusinessPlanLocation::LC;
    return true;
  } else if (hashCode == LI_HASH) {
    enumValue = BusinessPlanLocation::LI;
    return true;
  } else if (hashCode == LK_HASH) {
    enumValue = BusinessPlanLocation::LK;
    return true;
  } else if (hashCode == LR_HASH) {
    enumValue = BusinessPlanLocation::LR;
    return true;
  } else if (hashCode == LS_HASH) {
    enumValue = BusinessPlanLocation::LS;
    return true;
  } else if (hashCode == LT_HASH) {
    enumValue = BusinessPlanLocation::LT;
    return true;
  } else if (hashCode == LU_HASH) {
    enumValue = BusinessPlanLocation::LU;
    return true;
  } else if (hashCode == LV_HASH) {
    enumValue = BusinessPlanLocation::LV;
    return true;
  } else if (hashCode == LY_HASH) {
    enumValue = BusinessPlanLocation::LY;
    return true;
  } else if (hashCode == MA_HASH) {
    enumValue = BusinessPlanLocation::MA;
    return true;
  } else if (hashCode == MC_HASH) {
    enumValue = BusinessPlanLocation::MC;
    return true;
  } else if (hashCode == MD_HASH) {
    enumValue = BusinessPlanLocation::MD;
    return true;
  } else if (hashCode == ME_HASH) {
    enumValue = BusinessPlanLocation::ME;
    return true;
  } else if (hashCode == MF_HASH) {
    enumValue = BusinessPlanLocation::MF;
    return true;
  } else if (hashCode == MG_HASH) {
    enumValue = BusinessPlanLocation::MG;
    return true;
  } else if (hashCode == MH_HASH) {
    enumValue = BusinessPlanLocation::MH;
    return true;
  } else if (hashCode == MK_HASH) {
    enumValue = BusinessPlanLocation::MK;
    return true;
  } else if (hashCode == ML_HASH) {
    enumValue = BusinessPlanLocation::ML;
    return true;
  } else if (hashCode == MM_HASH) {
    enumValue = BusinessPlanLocation::MM;
    return true;
  } else if (hashCode == MN_HASH) {
    enumValue = BusinessPlanLocation::MN;
    return true;
  } else if (hashCode == MO_HASH) {
    enumValue = BusinessPlanLocation::MO;
    return true;
  } else if (hashCode == MP_HASH) {
    enumValue = BusinessPlanLocation::MP;
    return true;
  } else if (hashCode == MQ_HASH) {
    enumValue = BusinessPlanLocation::MQ;
    return true;
  } else if (hashCode == MR_HASH) {
    enumValue = BusinessPlanLocation::MR;
    return true;
  } else if (hashCode == MS_HASH) {
    enumValue = BusinessPlanLocation::MS;
    return true;
  } else if (hashCode == MT_HASH) {
    enumValue = BusinessPlanLocation::MT;
    return true;
  } else if (hashCode == MU_HASH) {
    enumValue = BusinessPlanLocation::MU;
    return true;
  } else if (hashCode == MV_HASH) {
    enumValue = BusinessPlanLocation::MV;
    return true;
  } else if (hashCode == MW_HASH) {
    enumValue = BusinessPlanLocation::MW;
    return true;
  } else if (hashCode == MX_HASH) {
    enumValue = BusinessPlanLocation::MX;
    return true;
  } else if (hashCode == MY_HASH) {
    enumValue = BusinessPlanLocation::MY;
    return true;
  } else if (hashCode == MZ_HASH) {
    enumValue = BusinessPlanLocation::MZ;
    return true;
  } else if (hashCode == NA_HASH) {
    enumValue = BusinessPlanLocation::NA;
    return true;
  } else if (hashCode == NC_HASH) {
    enumValue = BusinessPlanLocation::NC;
    return true;
  } else if (hashCode == NE_HASH) {
    enumValue = BusinessPlanLocation::NE;
    return true;
  } else if (hashCode == NF_HASH) {
    enumValue = BusinessPlanLocation::NF;
    return true;
  } else if (hashCode == NG_HASH) {
    enumValue = BusinessPlanLocation::NG;
    return true;
  } else if (hashCode == NI_HASH) {
    enumValue = BusinessPlanLocation::NI;
    return true;
  } else if (hashCode == NL_HASH) {
    enumValue = BusinessPlanLocation::NL;
    return true;
  } else if (hashCode == NO_HASH) {
    enumValue = BusinessPlanLocation::NO;
    return true;
  } else if (hashCode == NP_HASH) {
    enumValue = BusinessPlanLocation::NP;
    return true;
  } else if (hashCode == NR_HASH) {
    enumValue = BusinessPlanLocation::NR;
    return true;
  } else if (hashCode == NU_HASH) {
    enumValue = BusinessPlanLocation::NU;
    return true;
  } else if (hashCode == NZ_HASH) {
    enumValue = BusinessPlanLocation::NZ;
    return true;
  } else if (hashCode == OM_HASH) {
    enumValue = BusinessPlanLocation::OM;
    return true;
  } else if (hashCode == PA_HASH) {
    enumValue = BusinessPlanLocation::PA;
    return true;
  } else if (hashCode == PE_HASH) {
    enumValue = BusinessPlanLocation::PE;
    return true;
  } else if (hashCode == PF_HASH) {
    enumValue = BusinessPlanLocation::PF;
    return true;
  } else if (hashCode == PG_HASH) {
    enumValue = BusinessPlanLocation::PG;
    return true;
  } else if (hashCode == PH_HASH) {
    enumValue = BusinessPlanLocation::PH;
    return true;
  } else if (hashCode == PK_HASH) {
    enumValue = BusinessPlanLocation::PK;
    return true;
  } else if (hashCode == PL_HASH) {
    enumValue = BusinessPlanLocation::PL;
    return true;
  } else if (hashCode == PM_HASH) {
    enumValue = BusinessPlanLocation::PM;
    return true;
  } else if (hashCode == PN_HASH) {
    enumValue = BusinessPlanLocation::PN;
    return true;
  } else if (hashCode == PR_HASH) {
    enumValue = BusinessPlanLocation::PR;
    return true;
  } else if (hashCode == PS_HASH) {
    enumValue = BusinessPlanLocation::PS;
    return true;
  } else if (hashCode == PT_HASH) {
    enumValue = BusinessPlanLocation::PT;
    return true;
  } else if (hashCode == PW_HASH) {
    enumValue = BusinessPlanLocation::PW;
    return true;
  } else if (hashCode == PY_HASH) {
    enumValue = BusinessPlanLocation::PY;
    return true;
  } else if (hashCode == QA_HASH) {
    enumValue = BusinessPlanLocation::QA;
    return true;
  } else if (hashCode == RE_HASH) {
    enumValue = BusinessPlanLocation::RE;
    return true;
  } else if (hashCode == RO_HASH) {
    enumValue = BusinessPlanLocation::RO;
    return true;
  } else if (hashCode == RS_HASH) {
    enumValue = BusinessPlanLocation::RS;
    return true;
  } else if (hashCode == RU_HASH) {
    enumValue = BusinessPlanLocation::RU;
    return true;
  } else if (hashCode == RW_HASH) {
    enumValue = BusinessPlanLocation::RW;
    return true;
  } else if (hashCode == SA_HASH) {
    enumValue = BusinessPlanLocation::SA;
    return true;
  } else if (hashCode == SB_HASH) {
    enumValue = BusinessPlanLocation::SB;
    return true;
  } else if (hashCode == SC_HASH) {
    enumValue = BusinessPlanLocation::SC;
    return true;
  } else if (hashCode == SD_HASH) {
    enumValue = BusinessPlanLocation::SD;
    return true;
  } else if (hashCode == SE_HASH) {
    enumValue = BusinessPlanLocation::SE;
    return true;
  } else if (hashCode == SG_HASH) {
    enumValue = BusinessPlanLocation::SG;
    return true;
  } else if (hashCode == SH_HASH) {
    enumValue = BusinessPlanLocation::SH;
    return true;
  } else if (hashCode == SI_HASH) {
    enumValue = BusinessPlanLocation::SI;
    return true;
  } else if (hashCode == SK_HASH) {
    enumValue = BusinessPlanLocation::SK;
    return true;
  } else if (hashCode == SL_HASH) {
    enumValue = BusinessPlanLocation::SL;
    return true;
  } else if (hashCode == SM_HASH) {
    enumValue = BusinessPlanLocation::SM;
    return true;
  } else if (hashCode == SN_HASH) {
    enumValue = BusinessPlanLocation::SN;
    return true;
  } else if (hashCode == SO_HASH) {
    enumValue = BusinessPlanLocation::SO;
    return true;
  } else if (hashCode == SR_HASH) {
    enumValue = BusinessPlanLocation::SR;
    return true;
  } else if (hashCode == SS_HASH) {
    enumValue = BusinessPlanLocation::SS;
    return true;
  } else if (hashCode == ST_HASH) {
    enumValue = BusinessPlanLocation::ST;
    return true;
  } else if (hashCode == SV_HASH) {
    enumValue = BusinessPlanLocation::SV;
    return true;
  } else if (hashCode == SX_HASH) {
    enumValue = BusinessPlanLocation::SX;
    return true;
  } else if (hashCode == SY_HASH) {
    enumValue = BusinessPlanLocation::SY;
    return true;
  } else if (hashCode == SZ_HASH) {
    enumValue = BusinessPlanLocation::SZ;
    return true;
  } else if (hashCode == TC_HASH) {
    enumValue = BusinessPlanLocation::TC;
    return true;
  } else if (hashCode == TD_HASH) {
    enumValue = BusinessPlanLocation::TD;
    return true;
  } else if (hashCode == TF_HASH) {
    enumValue = BusinessPlanLocation::TF;
    return true;
  } else if (hashCode == TG_HASH) {
    enumValue = BusinessPlanLocation::TG;
    return true;
  } else if (hashCode == TH_HASH) {
    enumValue = BusinessPlanLocation::TH;
    return true;
  } else if (hashCode == TJ_HASH) {
    enumValue = BusinessPlanLocation::TJ;
    return true;
  } else if (hashCode == TK_HASH) {
    enumValue = BusinessPlanLocation::TK;
    return true;
  } else if (hashCode == TL_HASH) {
    enumValue = BusinessPlanLocation::TL;
    return true;
  } else if (hashCode == TM_HASH) {
    enumValue = BusinessPlanLocation::TM;
    return true;
  }
  return false;
}
static bool GetEnumForNameHelper2(int hashCode, BusinessPlanLocation& enumValue) {
  if (hashCode == TN_HASH) {
    enumValue = BusinessPlanLocation::TN;
    return true;
  } else if (hashCode == TO_HASH) {
    enumValue = BusinessPlanLocation::TO;
    return true;
  } else if (hashCode == TR_HASH) {
    enumValue = BusinessPlanLocation::TR;
    return true;
  } else if (hashCode == TT_HASH) {
    enumValue = BusinessPlanLocation::TT;
    return true;
  } else if (hashCode == TV_HASH) {
    enumValue = BusinessPlanLocation::TV;
    return true;
  } else if (hashCode == TW_HASH) {
    enumValue = BusinessPlanLocation::TW;
    return true;
  } else if (hashCode == TZ_HASH) {
    enumValue = BusinessPlanLocation::TZ;
    return true;
  } else if (hashCode == UA_HASH) {
    enumValue = BusinessPlanLocation::UA;
    return true;
  } else if (hashCode == UG_HASH) {
    enumValue = BusinessPlanLocation::UG;
    return true;
  } else if (hashCode == UM_HASH) {
    enumValue = BusinessPlanLocation::UM;
    return true;
  } else if (hashCode == US_HASH) {
    enumValue = BusinessPlanLocation::US;
    return true;
  } else if (hashCode == UY_HASH) {
    enumValue = BusinessPlanLocation::UY;
    return true;
  } else if (hashCode == UZ_HASH) {
    enumValue = BusinessPlanLocation::UZ;
    return true;
  } else if (hashCode == VA_HASH) {
    enumValue = BusinessPlanLocation::VA;
    return true;
  } else if (hashCode == VC_HASH) {
    enumValue = BusinessPlanLocation::VC;
    return true;
  } else if (hashCode == VE_HASH) {
    enumValue = BusinessPlanLocation::VE;
    return true;
  } else if (hashCode == VG_HASH) {
    enumValue = BusinessPlanLocation::VG;
    return true;
  } else if (hashCode == VI_HASH) {
    enumValue = BusinessPlanLocation::VI;
    return true;
  } else if (hashCode == VN_HASH) {
    enumValue = BusinessPlanLocation::VN;
    return true;
  } else if (hashCode == VU_HASH) {
    enumValue = BusinessPlanLocation::VU;
    return true;
  } else if (hashCode == WF_HASH) {
    enumValue = BusinessPlanLocation::WF;
    return true;
  } else if (hashCode == XK_HASH) {
    enumValue = BusinessPlanLocation::XK;
    return true;
  } else if (hashCode == YE_HASH) {
    enumValue = BusinessPlanLocation::YE;
    return true;
  } else if (hashCode == YT_HASH) {
    enumValue = BusinessPlanLocation::YT;
    return true;
  } else if (hashCode == ZA_HASH) {
    enumValue = BusinessPlanLocation::ZA;
    return true;
  } else if (hashCode == ZM_HASH) {
    enumValue = BusinessPlanLocation::ZM;
    return true;
  } else if (hashCode == ZW_HASH) {
    enumValue = BusinessPlanLocation::ZW;
    return true;
  }
  return false;
}

static bool GetNameForEnumHelper0(BusinessPlanLocation enumValue, Aws::String& value) {
  switch (enumValue) {
    case BusinessPlanLocation::GLOBAL:
      value = "GLOBAL";
      return true;
    case BusinessPlanLocation::ASIA_PACIFIC_AND_JAPAN:
      value = "ASIA_PACIFIC_AND_JAPAN";
      return true;
    case BusinessPlanLocation::EUROPE_MIDDLE_EAST_AND_AFRICA:
      value = "EUROPE_MIDDLE_EAST_AND_AFRICA";
      return true;
    case BusinessPlanLocation::GREATER_CHINA:
      value = "GREATER_CHINA";
      return true;
    case BusinessPlanLocation::LATIN_AMERICA:
      value = "LATIN_AMERICA";
      return true;
    case BusinessPlanLocation::NORTH_AMERICA:
      value = "NORTH_AMERICA";
      return true;
    case BusinessPlanLocation::AUSTRALIA_AND_NEW_ZEALAND:
      value = "AUSTRALIA_AND_NEW_ZEALAND";
      return true;
    case BusinessPlanLocation::BRAZIL_SUB_REGION:
      value = "BRAZIL_SUB_REGION";
      return true;
    case BusinessPlanLocation::CANADA_SUB_REGION:
      value = "CANADA_SUB_REGION";
      return true;
    case BusinessPlanLocation::CHINA_MAINLAND_AND_HONG_KONG:
      value = "CHINA_MAINLAND_AND_HONG_KONG";
      return true;
    case BusinessPlanLocation::EUROPE_CENTRAL:
      value = "EUROPE_CENTRAL";
      return true;
    case BusinessPlanLocation::EUROPE_NORTH:
      value = "EUROPE_NORTH";
      return true;
    case BusinessPlanLocation::EUROPE_SOUTH:
      value = "EUROPE_SOUTH";
      return true;
    case BusinessPlanLocation::FRANCE_SUB_REGION:
      value = "FRANCE_SUB_REGION";
      return true;
    case BusinessPlanLocation::GERMANY_SUB_REGION:
      value = "GERMANY_SUB_REGION";
      return true;
    case BusinessPlanLocation::INDIA_SUB_REGION:
      value = "INDIA_SUB_REGION";
      return true;
    case BusinessPlanLocation::ISRAEL_SUB_REGION:
      value = "ISRAEL_SUB_REGION";
      return true;
    case BusinessPlanLocation::JAPAN_SUB_REGION:
      value = "JAPAN_SUB_REGION";
      return true;
    case BusinessPlanLocation::KOREA_SUB_REGION:
      value = "KOREA_SUB_REGION";
      return true;
    case BusinessPlanLocation::MEXICO_SUB_REGION:
      value = "MEXICO_SUB_REGION";
      return true;
    case BusinessPlanLocation::MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY:
      value = "MIDDLE_EAST_NORTH_AFRICA_AND_TURKEY";
      return true;
    case BusinessPlanLocation::NORTHERN_LATIN_AMERICA:
      value = "NORTHERN_LATIN_AMERICA";
      return true;
    case BusinessPlanLocation::SOUTHEAST_ASIA:
      value = "SOUTHEAST_ASIA";
      return true;
    case BusinessPlanLocation::SOUTHERN_LATIN_AMERICA:
      value = "SOUTHERN_LATIN_AMERICA";
      return true;
    case BusinessPlanLocation::SUB_SAHARAN_AFRICA:
      value = "SUB_SAHARAN_AFRICA";
      return true;
    case BusinessPlanLocation::TAIWAN_SUB_REGION:
      value = "TAIWAN_SUB_REGION";
      return true;
    case BusinessPlanLocation::UNITED_KINGDOM_AND_IRELAND:
      value = "UNITED_KINGDOM_AND_IRELAND";
      return true;
    case BusinessPlanLocation::UNITED_STATES_SUB_REGION:
      value = "UNITED_STATES_SUB_REGION";
      return true;
    case BusinessPlanLocation::AD:
      value = "AD";
      return true;
    case BusinessPlanLocation::AE:
      value = "AE";
      return true;
    case BusinessPlanLocation::AF:
      value = "AF";
      return true;
    case BusinessPlanLocation::AG:
      value = "AG";
      return true;
    case BusinessPlanLocation::AI:
      value = "AI";
      return true;
    case BusinessPlanLocation::AL:
      value = "AL";
      return true;
    case BusinessPlanLocation::AM:
      value = "AM";
      return true;
    case BusinessPlanLocation::AO:
      value = "AO";
      return true;
    case BusinessPlanLocation::AQ:
      value = "AQ";
      return true;
    case BusinessPlanLocation::AR:
      value = "AR";
      return true;
    case BusinessPlanLocation::AS:
      value = "AS";
      return true;
    case BusinessPlanLocation::AT:
      value = "AT";
      return true;
    case BusinessPlanLocation::AU:
      value = "AU";
      return true;
    case BusinessPlanLocation::AW:
      value = "AW";
      return true;
    case BusinessPlanLocation::AX:
      value = "AX";
      return true;
    case BusinessPlanLocation::AZ:
      value = "AZ";
      return true;
    case BusinessPlanLocation::BA:
      value = "BA";
      return true;
    case BusinessPlanLocation::BB:
      value = "BB";
      return true;
    case BusinessPlanLocation::BD:
      value = "BD";
      return true;
    case BusinessPlanLocation::BE:
      value = "BE";
      return true;
    case BusinessPlanLocation::BF:
      value = "BF";
      return true;
    case BusinessPlanLocation::BG:
      value = "BG";
      return true;
    case BusinessPlanLocation::BH:
      value = "BH";
      return true;
    case BusinessPlanLocation::BI:
      value = "BI";
      return true;
    case BusinessPlanLocation::BJ:
      value = "BJ";
      return true;
    case BusinessPlanLocation::BL:
      value = "BL";
      return true;
    case BusinessPlanLocation::BM:
      value = "BM";
      return true;
    case BusinessPlanLocation::BN:
      value = "BN";
      return true;
    case BusinessPlanLocation::BO:
      value = "BO";
      return true;
    case BusinessPlanLocation::BQ:
      value = "BQ";
      return true;
    case BusinessPlanLocation::BR:
      value = "BR";
      return true;
    case BusinessPlanLocation::BS:
      value = "BS";
      return true;
    case BusinessPlanLocation::BT:
      value = "BT";
      return true;
    case BusinessPlanLocation::BV:
      value = "BV";
      return true;
    case BusinessPlanLocation::BW:
      value = "BW";
      return true;
    case BusinessPlanLocation::BY:
      value = "BY";
      return true;
    case BusinessPlanLocation::BZ:
      value = "BZ";
      return true;
    case BusinessPlanLocation::CA:
      value = "CA";
      return true;
    case BusinessPlanLocation::CD:
      value = "CD";
      return true;
    case BusinessPlanLocation::CF:
      value = "CF";
      return true;
    case BusinessPlanLocation::CG:
      value = "CG";
      return true;
    case BusinessPlanLocation::CH:
      value = "CH";
      return true;
    case BusinessPlanLocation::CI:
      value = "CI";
      return true;
    case BusinessPlanLocation::CL:
      value = "CL";
      return true;
    case BusinessPlanLocation::CM:
      value = "CM";
      return true;
    case BusinessPlanLocation::CN:
      value = "CN";
      return true;
    case BusinessPlanLocation::CO:
      value = "CO";
      return true;
    case BusinessPlanLocation::CR:
      value = "CR";
      return true;
    case BusinessPlanLocation::CU:
      value = "CU";
      return true;
    case BusinessPlanLocation::CV:
      value = "CV";
      return true;
    case BusinessPlanLocation::CW:
      value = "CW";
      return true;
    case BusinessPlanLocation::CY:
      value = "CY";
      return true;
    case BusinessPlanLocation::CZ:
      value = "CZ";
      return true;
    case BusinessPlanLocation::DE:
      value = "DE";
      return true;
    case BusinessPlanLocation::DJ:
      value = "DJ";
      return true;
    case BusinessPlanLocation::DK:
      value = "DK";
      return true;
    case BusinessPlanLocation::DM:
      value = "DM";
      return true;
    case BusinessPlanLocation::DO:
      value = "DO";
      return true;
    case BusinessPlanLocation::DZ:
      value = "DZ";
      return true;
    case BusinessPlanLocation::EC:
      value = "EC";
      return true;
    case BusinessPlanLocation::EE:
      value = "EE";
      return true;
    case BusinessPlanLocation::EG:
      value = "EG";
      return true;
    case BusinessPlanLocation::EH:
      value = "EH";
      return true;
    case BusinessPlanLocation::ER:
      value = "ER";
      return true;
    case BusinessPlanLocation::ES:
      value = "ES";
      return true;
    case BusinessPlanLocation::ET:
      value = "ET";
      return true;
    case BusinessPlanLocation::FI:
      value = "FI";
      return true;
    case BusinessPlanLocation::FJ:
      value = "FJ";
      return true;
    case BusinessPlanLocation::FK:
      value = "FK";
      return true;
    case BusinessPlanLocation::FM:
      value = "FM";
      return true;
    case BusinessPlanLocation::FO:
      value = "FO";
      return true;
    case BusinessPlanLocation::FR:
      value = "FR";
      return true;
    case BusinessPlanLocation::GA:
      value = "GA";
      return true;
    case BusinessPlanLocation::GB:
      value = "GB";
      return true;
    case BusinessPlanLocation::GD:
      value = "GD";
      return true;
    case BusinessPlanLocation::GE:
      value = "GE";
      return true;
    case BusinessPlanLocation::GF:
      value = "GF";
      return true;
    case BusinessPlanLocation::GG:
      value = "GG";
      return true;
    case BusinessPlanLocation::GH:
      value = "GH";
      return true;
    case BusinessPlanLocation::GI:
      value = "GI";
      return true;
    case BusinessPlanLocation::GL:
      value = "GL";
      return true;
    case BusinessPlanLocation::GM:
      value = "GM";
      return true;
    case BusinessPlanLocation::GN:
      value = "GN";
      return true;
    case BusinessPlanLocation::GP:
      value = "GP";
      return true;
    case BusinessPlanLocation::GQ:
      value = "GQ";
      return true;
    case BusinessPlanLocation::GR:
      value = "GR";
      return true;
    case BusinessPlanLocation::GS:
      value = "GS";
      return true;
    case BusinessPlanLocation::GT:
      value = "GT";
      return true;
    case BusinessPlanLocation::GU:
      value = "GU";
      return true;
    case BusinessPlanLocation::GW:
      value = "GW";
      return true;
    case BusinessPlanLocation::GY:
      value = "GY";
      return true;
    case BusinessPlanLocation::HK:
      value = "HK";
      return true;
    case BusinessPlanLocation::HN:
      value = "HN";
      return true;
    case BusinessPlanLocation::HR:
      value = "HR";
      return true;
    default:
      return false;
  }
}
static bool GetNameForEnumHelper1(BusinessPlanLocation enumValue, Aws::String& value) {
  switch (enumValue) {
    case BusinessPlanLocation::HT:
      value = "HT";
      return true;
    case BusinessPlanLocation::HU:
      value = "HU";
      return true;
    case BusinessPlanLocation::ID:
      value = "ID";
      return true;
    case BusinessPlanLocation::IE:
      value = "IE";
      return true;
    case BusinessPlanLocation::IL:
      value = "IL";
      return true;
    case BusinessPlanLocation::IM:
      value = "IM";
      return true;
    case BusinessPlanLocation::IN:
      value = "IN";
      return true;
    case BusinessPlanLocation::IO:
      value = "IO";
      return true;
    case BusinessPlanLocation::IQ:
      value = "IQ";
      return true;
    case BusinessPlanLocation::IR:
      value = "IR";
      return true;
    case BusinessPlanLocation::IS:
      value = "IS";
      return true;
    case BusinessPlanLocation::IT:
      value = "IT";
      return true;
    case BusinessPlanLocation::JE:
      value = "JE";
      return true;
    case BusinessPlanLocation::JM:
      value = "JM";
      return true;
    case BusinessPlanLocation::JO:
      value = "JO";
      return true;
    case BusinessPlanLocation::JP:
      value = "JP";
      return true;
    case BusinessPlanLocation::KE:
      value = "KE";
      return true;
    case BusinessPlanLocation::KG:
      value = "KG";
      return true;
    case BusinessPlanLocation::KH:
      value = "KH";
      return true;
    case BusinessPlanLocation::KI:
      value = "KI";
      return true;
    case BusinessPlanLocation::KM:
      value = "KM";
      return true;
    case BusinessPlanLocation::KN:
      value = "KN";
      return true;
    case BusinessPlanLocation::KR:
      value = "KR";
      return true;
    case BusinessPlanLocation::KW:
      value = "KW";
      return true;
    case BusinessPlanLocation::KY:
      value = "KY";
      return true;
    case BusinessPlanLocation::KZ:
      value = "KZ";
      return true;
    case BusinessPlanLocation::LA:
      value = "LA";
      return true;
    case BusinessPlanLocation::LB:
      value = "LB";
      return true;
    case BusinessPlanLocation::LC:
      value = "LC";
      return true;
    case BusinessPlanLocation::LI:
      value = "LI";
      return true;
    case BusinessPlanLocation::LK:
      value = "LK";
      return true;
    case BusinessPlanLocation::LR:
      value = "LR";
      return true;
    case BusinessPlanLocation::LS:
      value = "LS";
      return true;
    case BusinessPlanLocation::LT:
      value = "LT";
      return true;
    case BusinessPlanLocation::LU:
      value = "LU";
      return true;
    case BusinessPlanLocation::LV:
      value = "LV";
      return true;
    case BusinessPlanLocation::LY:
      value = "LY";
      return true;
    case BusinessPlanLocation::MA:
      value = "MA";
      return true;
    case BusinessPlanLocation::MC:
      value = "MC";
      return true;
    case BusinessPlanLocation::MD:
      value = "MD";
      return true;
    case BusinessPlanLocation::ME:
      value = "ME";
      return true;
    case BusinessPlanLocation::MF:
      value = "MF";
      return true;
    case BusinessPlanLocation::MG:
      value = "MG";
      return true;
    case BusinessPlanLocation::MH:
      value = "MH";
      return true;
    case BusinessPlanLocation::MK:
      value = "MK";
      return true;
    case BusinessPlanLocation::ML:
      value = "ML";
      return true;
    case BusinessPlanLocation::MM:
      value = "MM";
      return true;
    case BusinessPlanLocation::MN:
      value = "MN";
      return true;
    case BusinessPlanLocation::MO:
      value = "MO";
      return true;
    case BusinessPlanLocation::MP:
      value = "MP";
      return true;
    case BusinessPlanLocation::MQ:
      value = "MQ";
      return true;
    case BusinessPlanLocation::MR:
      value = "MR";
      return true;
    case BusinessPlanLocation::MS:
      value = "MS";
      return true;
    case BusinessPlanLocation::MT:
      value = "MT";
      return true;
    case BusinessPlanLocation::MU:
      value = "MU";
      return true;
    case BusinessPlanLocation::MV:
      value = "MV";
      return true;
    case BusinessPlanLocation::MW:
      value = "MW";
      return true;
    case BusinessPlanLocation::MX:
      value = "MX";
      return true;
    case BusinessPlanLocation::MY:
      value = "MY";
      return true;
    case BusinessPlanLocation::MZ:
      value = "MZ";
      return true;
    case BusinessPlanLocation::NA:
      value = "NA";
      return true;
    case BusinessPlanLocation::NC:
      value = "NC";
      return true;
    case BusinessPlanLocation::NE:
      value = "NE";
      return true;
    case BusinessPlanLocation::NF:
      value = "NF";
      return true;
    case BusinessPlanLocation::NG:
      value = "NG";
      return true;
    case BusinessPlanLocation::NI:
      value = "NI";
      return true;
    case BusinessPlanLocation::NL:
      value = "NL";
      return true;
    case BusinessPlanLocation::NO:
      value = "NO";
      return true;
    case BusinessPlanLocation::NP:
      value = "NP";
      return true;
    case BusinessPlanLocation::NR:
      value = "NR";
      return true;
    case BusinessPlanLocation::NU:
      value = "NU";
      return true;
    case BusinessPlanLocation::NZ:
      value = "NZ";
      return true;
    case BusinessPlanLocation::OM:
      value = "OM";
      return true;
    case BusinessPlanLocation::PA:
      value = "PA";
      return true;
    case BusinessPlanLocation::PE:
      value = "PE";
      return true;
    case BusinessPlanLocation::PF:
      value = "PF";
      return true;
    case BusinessPlanLocation::PG:
      value = "PG";
      return true;
    case BusinessPlanLocation::PH:
      value = "PH";
      return true;
    case BusinessPlanLocation::PK:
      value = "PK";
      return true;
    case BusinessPlanLocation::PL:
      value = "PL";
      return true;
    case BusinessPlanLocation::PM:
      value = "PM";
      return true;
    case BusinessPlanLocation::PN:
      value = "PN";
      return true;
    case BusinessPlanLocation::PR:
      value = "PR";
      return true;
    case BusinessPlanLocation::PS:
      value = "PS";
      return true;
    case BusinessPlanLocation::PT:
      value = "PT";
      return true;
    case BusinessPlanLocation::PW:
      value = "PW";
      return true;
    case BusinessPlanLocation::PY:
      value = "PY";
      return true;
    case BusinessPlanLocation::QA:
      value = "QA";
      return true;
    case BusinessPlanLocation::RE:
      value = "RE";
      return true;
    case BusinessPlanLocation::RO:
      value = "RO";
      return true;
    case BusinessPlanLocation::RS:
      value = "RS";
      return true;
    case BusinessPlanLocation::RU:
      value = "RU";
      return true;
    case BusinessPlanLocation::RW:
      value = "RW";
      return true;
    case BusinessPlanLocation::SA:
      value = "SA";
      return true;
    case BusinessPlanLocation::SB:
      value = "SB";
      return true;
    case BusinessPlanLocation::SC:
      value = "SC";
      return true;
    case BusinessPlanLocation::SD:
      value = "SD";
      return true;
    case BusinessPlanLocation::SE:
      value = "SE";
      return true;
    case BusinessPlanLocation::SG:
      value = "SG";
      return true;
    case BusinessPlanLocation::SH:
      value = "SH";
      return true;
    case BusinessPlanLocation::SI:
      value = "SI";
      return true;
    case BusinessPlanLocation::SK:
      value = "SK";
      return true;
    case BusinessPlanLocation::SL:
      value = "SL";
      return true;
    case BusinessPlanLocation::SM:
      value = "SM";
      return true;
    case BusinessPlanLocation::SN:
      value = "SN";
      return true;
    case BusinessPlanLocation::SO:
      value = "SO";
      return true;
    case BusinessPlanLocation::SR:
      value = "SR";
      return true;
    case BusinessPlanLocation::SS:
      value = "SS";
      return true;
    case BusinessPlanLocation::ST:
      value = "ST";
      return true;
    case BusinessPlanLocation::SV:
      value = "SV";
      return true;
    case BusinessPlanLocation::SX:
      value = "SX";
      return true;
    case BusinessPlanLocation::SY:
      value = "SY";
      return true;
    case BusinessPlanLocation::SZ:
      value = "SZ";
      return true;
    case BusinessPlanLocation::TC:
      value = "TC";
      return true;
    case BusinessPlanLocation::TD:
      value = "TD";
      return true;
    case BusinessPlanLocation::TF:
      value = "TF";
      return true;
    case BusinessPlanLocation::TG:
      value = "TG";
      return true;
    case BusinessPlanLocation::TH:
      value = "TH";
      return true;
    case BusinessPlanLocation::TJ:
      value = "TJ";
      return true;
    case BusinessPlanLocation::TK:
      value = "TK";
      return true;
    case BusinessPlanLocation::TL:
      value = "TL";
      return true;
    case BusinessPlanLocation::TM:
      value = "TM";
      return true;
    default:
      return false;
  }
}
static bool GetNameForEnumHelper2(BusinessPlanLocation enumValue, Aws::String& value) {
  switch (enumValue) {
    case BusinessPlanLocation::TN:
      value = "TN";
      return true;
    case BusinessPlanLocation::TO:
      value = "TO";
      return true;
    case BusinessPlanLocation::TR:
      value = "TR";
      return true;
    case BusinessPlanLocation::TT:
      value = "TT";
      return true;
    case BusinessPlanLocation::TV:
      value = "TV";
      return true;
    case BusinessPlanLocation::TW:
      value = "TW";
      return true;
    case BusinessPlanLocation::TZ:
      value = "TZ";
      return true;
    case BusinessPlanLocation::UA:
      value = "UA";
      return true;
    case BusinessPlanLocation::UG:
      value = "UG";
      return true;
    case BusinessPlanLocation::UM:
      value = "UM";
      return true;
    case BusinessPlanLocation::US:
      value = "US";
      return true;
    case BusinessPlanLocation::UY:
      value = "UY";
      return true;
    case BusinessPlanLocation::UZ:
      value = "UZ";
      return true;
    case BusinessPlanLocation::VA:
      value = "VA";
      return true;
    case BusinessPlanLocation::VC:
      value = "VC";
      return true;
    case BusinessPlanLocation::VE:
      value = "VE";
      return true;
    case BusinessPlanLocation::VG:
      value = "VG";
      return true;
    case BusinessPlanLocation::VI:
      value = "VI";
      return true;
    case BusinessPlanLocation::VN:
      value = "VN";
      return true;
    case BusinessPlanLocation::VU:
      value = "VU";
      return true;
    case BusinessPlanLocation::WF:
      value = "WF";
      return true;
    case BusinessPlanLocation::XK:
      value = "XK";
      return true;
    case BusinessPlanLocation::YE:
      value = "YE";
      return true;
    case BusinessPlanLocation::YT:
      value = "YT";
      return true;
    case BusinessPlanLocation::ZA:
      value = "ZA";
      return true;
    case BusinessPlanLocation::ZM:
      value = "ZM";
      return true;
    case BusinessPlanLocation::ZW:
      value = "ZW";
      return true;
    default:
      return false;
  }
}

BusinessPlanLocation GetBusinessPlanLocationForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  BusinessPlanLocation enumValue;
  if (GetEnumForNameHelper0(hashCode, enumValue)) {
    return enumValue;
  } else if (GetEnumForNameHelper1(hashCode, enumValue)) {
    return enumValue;
  } else if (GetEnumForNameHelper2(hashCode, enumValue)) {
    return enumValue;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BusinessPlanLocation>(hashCode);
  }

  return BusinessPlanLocation::NOT_SET;
}

Aws::String GetNameForBusinessPlanLocation(BusinessPlanLocation enumValue) {
  Aws::String value;
  if (GetNameForEnumHelper0(enumValue, value)) {
    return value;
  } else if (GetNameForEnumHelper1(enumValue, value)) {
    return value;
  } else if (GetNameForEnumHelper2(enumValue, value)) {
    return value;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
  }

  return {};
}

}  // namespace BusinessPlanLocationMapper
}  // namespace Model
}  // namespace PartnerCentralAccount
}  // namespace Aws
