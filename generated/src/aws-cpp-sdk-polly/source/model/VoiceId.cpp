/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include <aws/core/Globals.h>
#include <aws/core/utils/EnumParseOverflowContainer.h>
#include <aws/core/utils/HashingUtils.h>
#include <aws/polly/model/VoiceId.h>

using namespace Aws::Utils;

namespace Aws {
namespace Polly {
namespace Model {
namespace VoiceIdMapper {

static const int Aditi_HASH = HashingUtils::HashString("Aditi");
static const int Amy_HASH = HashingUtils::HashString("Amy");
static const int Astrid_HASH = HashingUtils::HashString("Astrid");
static const int Bianca_HASH = HashingUtils::HashString("Bianca");
static const int Brian_HASH = HashingUtils::HashString("Brian");
static const int Camila_HASH = HashingUtils::HashString("Camila");
static const int Carla_HASH = HashingUtils::HashString("Carla");
static const int Carmen_HASH = HashingUtils::HashString("Carmen");
static const int Celine_HASH = HashingUtils::HashString("Celine");
static const int Chantal_HASH = HashingUtils::HashString("Chantal");
static const int Conchita_HASH = HashingUtils::HashString("Conchita");
static const int Cristiano_HASH = HashingUtils::HashString("Cristiano");
static const int Dora_HASH = HashingUtils::HashString("Dora");
static const int Emma_HASH = HashingUtils::HashString("Emma");
static const int Enrique_HASH = HashingUtils::HashString("Enrique");
static const int Ewa_HASH = HashingUtils::HashString("Ewa");
static const int Filiz_HASH = HashingUtils::HashString("Filiz");
static const int Gabrielle_HASH = HashingUtils::HashString("Gabrielle");
static const int Geraint_HASH = HashingUtils::HashString("Geraint");
static const int Giorgio_HASH = HashingUtils::HashString("Giorgio");
static const int Gwyneth_HASH = HashingUtils::HashString("Gwyneth");
static const int Hans_HASH = HashingUtils::HashString("Hans");
static const int Ines_HASH = HashingUtils::HashString("Ines");
static const int Ivy_HASH = HashingUtils::HashString("Ivy");
static const int Jacek_HASH = HashingUtils::HashString("Jacek");
static const int Jan_HASH = HashingUtils::HashString("Jan");
static const int Joanna_HASH = HashingUtils::HashString("Joanna");
static const int Joey_HASH = HashingUtils::HashString("Joey");
static const int Justin_HASH = HashingUtils::HashString("Justin");
static const int Karl_HASH = HashingUtils::HashString("Karl");
static const int Kendra_HASH = HashingUtils::HashString("Kendra");
static const int Kevin_HASH = HashingUtils::HashString("Kevin");
static const int Kimberly_HASH = HashingUtils::HashString("Kimberly");
static const int Lea_HASH = HashingUtils::HashString("Lea");
static const int Liv_HASH = HashingUtils::HashString("Liv");
static const int Lotte_HASH = HashingUtils::HashString("Lotte");
static const int Lucia_HASH = HashingUtils::HashString("Lucia");
static const int Lupe_HASH = HashingUtils::HashString("Lupe");
static const int Mads_HASH = HashingUtils::HashString("Mads");
static const int Maja_HASH = HashingUtils::HashString("Maja");
static const int Marlene_HASH = HashingUtils::HashString("Marlene");
static const int Mathieu_HASH = HashingUtils::HashString("Mathieu");
static const int Matthew_HASH = HashingUtils::HashString("Matthew");
static const int Maxim_HASH = HashingUtils::HashString("Maxim");
static const int Mia_HASH = HashingUtils::HashString("Mia");
static const int Miguel_HASH = HashingUtils::HashString("Miguel");
static const int Mizuki_HASH = HashingUtils::HashString("Mizuki");
static const int Naja_HASH = HashingUtils::HashString("Naja");
static const int Nicole_HASH = HashingUtils::HashString("Nicole");
static const int Olivia_HASH = HashingUtils::HashString("Olivia");
static const int Penelope_HASH = HashingUtils::HashString("Penelope");
static const int Raveena_HASH = HashingUtils::HashString("Raveena");
static const int Ricardo_HASH = HashingUtils::HashString("Ricardo");
static const int Ruben_HASH = HashingUtils::HashString("Ruben");
static const int Russell_HASH = HashingUtils::HashString("Russell");
static const int Salli_HASH = HashingUtils::HashString("Salli");
static const int Seoyeon_HASH = HashingUtils::HashString("Seoyeon");
static const int Takumi_HASH = HashingUtils::HashString("Takumi");
static const int Tatyana_HASH = HashingUtils::HashString("Tatyana");
static const int Vicki_HASH = HashingUtils::HashString("Vicki");
static const int Vitoria_HASH = HashingUtils::HashString("Vitoria");
static const int Zeina_HASH = HashingUtils::HashString("Zeina");
static const int Zhiyu_HASH = HashingUtils::HashString("Zhiyu");
static const int Aria_HASH = HashingUtils::HashString("Aria");
static const int Ayanda_HASH = HashingUtils::HashString("Ayanda");
static const int Arlet_HASH = HashingUtils::HashString("Arlet");
static const int Hannah_HASH = HashingUtils::HashString("Hannah");
static const int Arthur_HASH = HashingUtils::HashString("Arthur");
static const int Daniel_HASH = HashingUtils::HashString("Daniel");
static const int Liam_HASH = HashingUtils::HashString("Liam");
static const int Pedro_HASH = HashingUtils::HashString("Pedro");
static const int Kajal_HASH = HashingUtils::HashString("Kajal");
static const int Hiujin_HASH = HashingUtils::HashString("Hiujin");
static const int Laura_HASH = HashingUtils::HashString("Laura");
static const int Elin_HASH = HashingUtils::HashString("Elin");
static const int Ida_HASH = HashingUtils::HashString("Ida");
static const int Suvi_HASH = HashingUtils::HashString("Suvi");
static const int Ola_HASH = HashingUtils::HashString("Ola");
static const int Hala_HASH = HashingUtils::HashString("Hala");
static const int Andres_HASH = HashingUtils::HashString("Andres");
static const int Sergio_HASH = HashingUtils::HashString("Sergio");
static const int Remi_HASH = HashingUtils::HashString("Remi");
static const int Adriano_HASH = HashingUtils::HashString("Adriano");
static const int Thiago_HASH = HashingUtils::HashString("Thiago");
static const int Ruth_HASH = HashingUtils::HashString("Ruth");
static const int Stephen_HASH = HashingUtils::HashString("Stephen");
static const int Kazuha_HASH = HashingUtils::HashString("Kazuha");
static const int Tomoko_HASH = HashingUtils::HashString("Tomoko");
static const int Niamh_HASH = HashingUtils::HashString("Niamh");
static const int Sofie_HASH = HashingUtils::HashString("Sofie");
static const int Lisa_HASH = HashingUtils::HashString("Lisa");
static const int Isabelle_HASH = HashingUtils::HashString("Isabelle");
static const int Zayd_HASH = HashingUtils::HashString("Zayd");
static const int Danielle_HASH = HashingUtils::HashString("Danielle");
static const int Gregory_HASH = HashingUtils::HashString("Gregory");
static const int Burcu_HASH = HashingUtils::HashString("Burcu");
static const int Jitka_HASH = HashingUtils::HashString("Jitka");
static const int Sabrina_HASH = HashingUtils::HashString("Sabrina");
static const int Jasmine_HASH = HashingUtils::HashString("Jasmine");
static const int Jihye_HASH = HashingUtils::HashString("Jihye");
static const int Ambre_HASH = HashingUtils::HashString("Ambre");
static const int Beatrice_HASH = HashingUtils::HashString("Beatrice");
static const int Florian_HASH = HashingUtils::HashString("Florian");
static const int Lennart_HASH = HashingUtils::HashString("Lennart");
static const int Lorenzo_HASH = HashingUtils::HashString("Lorenzo");
static const int Tiffany_HASH = HashingUtils::HashString("Tiffany");
static const int Arjun_HASH = HashingUtils::HashString("Arjun");
static const int Carlos_HASH = HashingUtils::HashString("Carlos");
static const int Carolina_HASH = HashingUtils::HashString("Carolina");
static const int Curtis_HASH = HashingUtils::HashString("Curtis");
static const int Hyunduk_HASH = HashingUtils::HashString("Hyunduk");
static const int Kenneth_HASH = HashingUtils::HashString("Kenneth");
static const int Kiara_HASH = HashingUtils::HashString("Kiara");
static const int Leo_HASH = HashingUtils::HashString("Leo");
static const int Nate_HASH = HashingUtils::HashString("Nate");
static const int Tina_HASH = HashingUtils::HashString("Tina");
static const int Gergely_HASH = HashingUtils::HashString("Gergely");
static const int Kieran_HASH = HashingUtils::HashString("Kieran");
static const int Lubomir_HASH = HashingUtils::HashString("Lubomir");
static const int Maitane_HASH = HashingUtils::HashString("Maitane");
static const int Nick_HASH = HashingUtils::HashString("Nick");
static const int Sadie_HASH = HashingUtils::HashString("Sadie");
static const int Spencer_HASH = HashingUtils::HashString("Spencer");
static const int Tereixa_HASH = HashingUtils::HashString("Tereixa");

/*
The if-else chains in this file are converted into a jump table by the compiler,
which allows constant time lookup. The chain has been broken into helper functions
because MSVC has a maximum of 122 chained if-else blocks.
*/
static bool GetEnumForNameHelper0(int hashCode, VoiceId& enumValue) {
  if (hashCode == Aditi_HASH) {
    enumValue = VoiceId::Aditi;
    return true;
  } else if (hashCode == Amy_HASH) {
    enumValue = VoiceId::Amy;
    return true;
  } else if (hashCode == Astrid_HASH) {
    enumValue = VoiceId::Astrid;
    return true;
  } else if (hashCode == Bianca_HASH) {
    enumValue = VoiceId::Bianca;
    return true;
  } else if (hashCode == Brian_HASH) {
    enumValue = VoiceId::Brian;
    return true;
  } else if (hashCode == Camila_HASH) {
    enumValue = VoiceId::Camila;
    return true;
  } else if (hashCode == Carla_HASH) {
    enumValue = VoiceId::Carla;
    return true;
  } else if (hashCode == Carmen_HASH) {
    enumValue = VoiceId::Carmen;
    return true;
  } else if (hashCode == Celine_HASH) {
    enumValue = VoiceId::Celine;
    return true;
  } else if (hashCode == Chantal_HASH) {
    enumValue = VoiceId::Chantal;
    return true;
  } else if (hashCode == Conchita_HASH) {
    enumValue = VoiceId::Conchita;
    return true;
  } else if (hashCode == Cristiano_HASH) {
    enumValue = VoiceId::Cristiano;
    return true;
  } else if (hashCode == Dora_HASH) {
    enumValue = VoiceId::Dora;
    return true;
  } else if (hashCode == Emma_HASH) {
    enumValue = VoiceId::Emma;
    return true;
  } else if (hashCode == Enrique_HASH) {
    enumValue = VoiceId::Enrique;
    return true;
  } else if (hashCode == Ewa_HASH) {
    enumValue = VoiceId::Ewa;
    return true;
  } else if (hashCode == Filiz_HASH) {
    enumValue = VoiceId::Filiz;
    return true;
  } else if (hashCode == Gabrielle_HASH) {
    enumValue = VoiceId::Gabrielle;
    return true;
  } else if (hashCode == Geraint_HASH) {
    enumValue = VoiceId::Geraint;
    return true;
  } else if (hashCode == Giorgio_HASH) {
    enumValue = VoiceId::Giorgio;
    return true;
  } else if (hashCode == Gwyneth_HASH) {
    enumValue = VoiceId::Gwyneth;
    return true;
  } else if (hashCode == Hans_HASH) {
    enumValue = VoiceId::Hans;
    return true;
  } else if (hashCode == Ines_HASH) {
    enumValue = VoiceId::Ines;
    return true;
  } else if (hashCode == Ivy_HASH) {
    enumValue = VoiceId::Ivy;
    return true;
  } else if (hashCode == Jacek_HASH) {
    enumValue = VoiceId::Jacek;
    return true;
  } else if (hashCode == Jan_HASH) {
    enumValue = VoiceId::Jan;
    return true;
  } else if (hashCode == Joanna_HASH) {
    enumValue = VoiceId::Joanna;
    return true;
  } else if (hashCode == Joey_HASH) {
    enumValue = VoiceId::Joey;
    return true;
  } else if (hashCode == Justin_HASH) {
    enumValue = VoiceId::Justin;
    return true;
  } else if (hashCode == Karl_HASH) {
    enumValue = VoiceId::Karl;
    return true;
  } else if (hashCode == Kendra_HASH) {
    enumValue = VoiceId::Kendra;
    return true;
  } else if (hashCode == Kevin_HASH) {
    enumValue = VoiceId::Kevin;
    return true;
  } else if (hashCode == Kimberly_HASH) {
    enumValue = VoiceId::Kimberly;
    return true;
  } else if (hashCode == Lea_HASH) {
    enumValue = VoiceId::Lea;
    return true;
  } else if (hashCode == Liv_HASH) {
    enumValue = VoiceId::Liv;
    return true;
  } else if (hashCode == Lotte_HASH) {
    enumValue = VoiceId::Lotte;
    return true;
  } else if (hashCode == Lucia_HASH) {
    enumValue = VoiceId::Lucia;
    return true;
  } else if (hashCode == Lupe_HASH) {
    enumValue = VoiceId::Lupe;
    return true;
  } else if (hashCode == Mads_HASH) {
    enumValue = VoiceId::Mads;
    return true;
  } else if (hashCode == Maja_HASH) {
    enumValue = VoiceId::Maja;
    return true;
  } else if (hashCode == Marlene_HASH) {
    enumValue = VoiceId::Marlene;
    return true;
  } else if (hashCode == Mathieu_HASH) {
    enumValue = VoiceId::Mathieu;
    return true;
  } else if (hashCode == Matthew_HASH) {
    enumValue = VoiceId::Matthew;
    return true;
  } else if (hashCode == Maxim_HASH) {
    enumValue = VoiceId::Maxim;
    return true;
  } else if (hashCode == Mia_HASH) {
    enumValue = VoiceId::Mia;
    return true;
  } else if (hashCode == Miguel_HASH) {
    enumValue = VoiceId::Miguel;
    return true;
  } else if (hashCode == Mizuki_HASH) {
    enumValue = VoiceId::Mizuki;
    return true;
  } else if (hashCode == Naja_HASH) {
    enumValue = VoiceId::Naja;
    return true;
  } else if (hashCode == Nicole_HASH) {
    enumValue = VoiceId::Nicole;
    return true;
  } else if (hashCode == Olivia_HASH) {
    enumValue = VoiceId::Olivia;
    return true;
  } else if (hashCode == Penelope_HASH) {
    enumValue = VoiceId::Penelope;
    return true;
  } else if (hashCode == Raveena_HASH) {
    enumValue = VoiceId::Raveena;
    return true;
  } else if (hashCode == Ricardo_HASH) {
    enumValue = VoiceId::Ricardo;
    return true;
  } else if (hashCode == Ruben_HASH) {
    enumValue = VoiceId::Ruben;
    return true;
  } else if (hashCode == Russell_HASH) {
    enumValue = VoiceId::Russell;
    return true;
  } else if (hashCode == Salli_HASH) {
    enumValue = VoiceId::Salli;
    return true;
  } else if (hashCode == Seoyeon_HASH) {
    enumValue = VoiceId::Seoyeon;
    return true;
  } else if (hashCode == Takumi_HASH) {
    enumValue = VoiceId::Takumi;
    return true;
  } else if (hashCode == Tatyana_HASH) {
    enumValue = VoiceId::Tatyana;
    return true;
  } else if (hashCode == Vicki_HASH) {
    enumValue = VoiceId::Vicki;
    return true;
  } else if (hashCode == Vitoria_HASH) {
    enumValue = VoiceId::Vitoria;
    return true;
  } else if (hashCode == Zeina_HASH) {
    enumValue = VoiceId::Zeina;
    return true;
  } else if (hashCode == Zhiyu_HASH) {
    enumValue = VoiceId::Zhiyu;
    return true;
  } else if (hashCode == Aria_HASH) {
    enumValue = VoiceId::Aria;
    return true;
  } else if (hashCode == Ayanda_HASH) {
    enumValue = VoiceId::Ayanda;
    return true;
  } else if (hashCode == Arlet_HASH) {
    enumValue = VoiceId::Arlet;
    return true;
  } else if (hashCode == Hannah_HASH) {
    enumValue = VoiceId::Hannah;
    return true;
  } else if (hashCode == Arthur_HASH) {
    enumValue = VoiceId::Arthur;
    return true;
  } else if (hashCode == Daniel_HASH) {
    enumValue = VoiceId::Daniel;
    return true;
  } else if (hashCode == Liam_HASH) {
    enumValue = VoiceId::Liam;
    return true;
  } else if (hashCode == Pedro_HASH) {
    enumValue = VoiceId::Pedro;
    return true;
  } else if (hashCode == Kajal_HASH) {
    enumValue = VoiceId::Kajal;
    return true;
  } else if (hashCode == Hiujin_HASH) {
    enumValue = VoiceId::Hiujin;
    return true;
  } else if (hashCode == Laura_HASH) {
    enumValue = VoiceId::Laura;
    return true;
  } else if (hashCode == Elin_HASH) {
    enumValue = VoiceId::Elin;
    return true;
  } else if (hashCode == Ida_HASH) {
    enumValue = VoiceId::Ida;
    return true;
  } else if (hashCode == Suvi_HASH) {
    enumValue = VoiceId::Suvi;
    return true;
  } else if (hashCode == Ola_HASH) {
    enumValue = VoiceId::Ola;
    return true;
  } else if (hashCode == Hala_HASH) {
    enumValue = VoiceId::Hala;
    return true;
  } else if (hashCode == Andres_HASH) {
    enumValue = VoiceId::Andres;
    return true;
  } else if (hashCode == Sergio_HASH) {
    enumValue = VoiceId::Sergio;
    return true;
  } else if (hashCode == Remi_HASH) {
    enumValue = VoiceId::Remi;
    return true;
  } else if (hashCode == Adriano_HASH) {
    enumValue = VoiceId::Adriano;
    return true;
  } else if (hashCode == Thiago_HASH) {
    enumValue = VoiceId::Thiago;
    return true;
  } else if (hashCode == Ruth_HASH) {
    enumValue = VoiceId::Ruth;
    return true;
  } else if (hashCode == Stephen_HASH) {
    enumValue = VoiceId::Stephen;
    return true;
  } else if (hashCode == Kazuha_HASH) {
    enumValue = VoiceId::Kazuha;
    return true;
  } else if (hashCode == Tomoko_HASH) {
    enumValue = VoiceId::Tomoko;
    return true;
  } else if (hashCode == Niamh_HASH) {
    enumValue = VoiceId::Niamh;
    return true;
  } else if (hashCode == Sofie_HASH) {
    enumValue = VoiceId::Sofie;
    return true;
  } else if (hashCode == Lisa_HASH) {
    enumValue = VoiceId::Lisa;
    return true;
  } else if (hashCode == Isabelle_HASH) {
    enumValue = VoiceId::Isabelle;
    return true;
  } else if (hashCode == Zayd_HASH) {
    enumValue = VoiceId::Zayd;
    return true;
  } else if (hashCode == Danielle_HASH) {
    enumValue = VoiceId::Danielle;
    return true;
  } else if (hashCode == Gregory_HASH) {
    enumValue = VoiceId::Gregory;
    return true;
  } else if (hashCode == Burcu_HASH) {
    enumValue = VoiceId::Burcu;
    return true;
  } else if (hashCode == Jitka_HASH) {
    enumValue = VoiceId::Jitka;
    return true;
  } else if (hashCode == Sabrina_HASH) {
    enumValue = VoiceId::Sabrina;
    return true;
  } else if (hashCode == Jasmine_HASH) {
    enumValue = VoiceId::Jasmine;
    return true;
  } else if (hashCode == Jihye_HASH) {
    enumValue = VoiceId::Jihye;
    return true;
  } else if (hashCode == Ambre_HASH) {
    enumValue = VoiceId::Ambre;
    return true;
  } else if (hashCode == Beatrice_HASH) {
    enumValue = VoiceId::Beatrice;
    return true;
  } else if (hashCode == Florian_HASH) {
    enumValue = VoiceId::Florian;
    return true;
  } else if (hashCode == Lennart_HASH) {
    enumValue = VoiceId::Lennart;
    return true;
  } else if (hashCode == Lorenzo_HASH) {
    enumValue = VoiceId::Lorenzo;
    return true;
  } else if (hashCode == Tiffany_HASH) {
    enumValue = VoiceId::Tiffany;
    return true;
  } else if (hashCode == Arjun_HASH) {
    enumValue = VoiceId::Arjun;
    return true;
  } else if (hashCode == Carlos_HASH) {
    enumValue = VoiceId::Carlos;
    return true;
  } else if (hashCode == Carolina_HASH) {
    enumValue = VoiceId::Carolina;
    return true;
  } else if (hashCode == Curtis_HASH) {
    enumValue = VoiceId::Curtis;
    return true;
  } else if (hashCode == Hyunduk_HASH) {
    enumValue = VoiceId::Hyunduk;
    return true;
  } else if (hashCode == Kenneth_HASH) {
    enumValue = VoiceId::Kenneth;
    return true;
  } else if (hashCode == Kiara_HASH) {
    enumValue = VoiceId::Kiara;
    return true;
  } else if (hashCode == Leo_HASH) {
    enumValue = VoiceId::Leo;
    return true;
  } else if (hashCode == Nate_HASH) {
    enumValue = VoiceId::Nate;
    return true;
  } else if (hashCode == Tina_HASH) {
    enumValue = VoiceId::Tina;
    return true;
  } else if (hashCode == Gergely_HASH) {
    enumValue = VoiceId::Gergely;
    return true;
  } else if (hashCode == Kieran_HASH) {
    enumValue = VoiceId::Kieran;
    return true;
  } else if (hashCode == Lubomir_HASH) {
    enumValue = VoiceId::Lubomir;
    return true;
  } else if (hashCode == Maitane_HASH) {
    enumValue = VoiceId::Maitane;
    return true;
  } else if (hashCode == Nick_HASH) {
    enumValue = VoiceId::Nick;
    return true;
  } else if (hashCode == Sadie_HASH) {
    enumValue = VoiceId::Sadie;
    return true;
  }
  return false;
}
static bool GetEnumForNameHelper1(int hashCode, VoiceId& enumValue) {
  if (hashCode == Spencer_HASH) {
    enumValue = VoiceId::Spencer;
    return true;
  } else if (hashCode == Tereixa_HASH) {
    enumValue = VoiceId::Tereixa;
    return true;
  }
  return false;
}

static bool GetNameForEnumHelper0(VoiceId enumValue, Aws::String& value) {
  switch (enumValue) {
    case VoiceId::Aditi:
      value = "Aditi";
      return true;
    case VoiceId::Amy:
      value = "Amy";
      return true;
    case VoiceId::Astrid:
      value = "Astrid";
      return true;
    case VoiceId::Bianca:
      value = "Bianca";
      return true;
    case VoiceId::Brian:
      value = "Brian";
      return true;
    case VoiceId::Camila:
      value = "Camila";
      return true;
    case VoiceId::Carla:
      value = "Carla";
      return true;
    case VoiceId::Carmen:
      value = "Carmen";
      return true;
    case VoiceId::Celine:
      value = "Celine";
      return true;
    case VoiceId::Chantal:
      value = "Chantal";
      return true;
    case VoiceId::Conchita:
      value = "Conchita";
      return true;
    case VoiceId::Cristiano:
      value = "Cristiano";
      return true;
    case VoiceId::Dora:
      value = "Dora";
      return true;
    case VoiceId::Emma:
      value = "Emma";
      return true;
    case VoiceId::Enrique:
      value = "Enrique";
      return true;
    case VoiceId::Ewa:
      value = "Ewa";
      return true;
    case VoiceId::Filiz:
      value = "Filiz";
      return true;
    case VoiceId::Gabrielle:
      value = "Gabrielle";
      return true;
    case VoiceId::Geraint:
      value = "Geraint";
      return true;
    case VoiceId::Giorgio:
      value = "Giorgio";
      return true;
    case VoiceId::Gwyneth:
      value = "Gwyneth";
      return true;
    case VoiceId::Hans:
      value = "Hans";
      return true;
    case VoiceId::Ines:
      value = "Ines";
      return true;
    case VoiceId::Ivy:
      value = "Ivy";
      return true;
    case VoiceId::Jacek:
      value = "Jacek";
      return true;
    case VoiceId::Jan:
      value = "Jan";
      return true;
    case VoiceId::Joanna:
      value = "Joanna";
      return true;
    case VoiceId::Joey:
      value = "Joey";
      return true;
    case VoiceId::Justin:
      value = "Justin";
      return true;
    case VoiceId::Karl:
      value = "Karl";
      return true;
    case VoiceId::Kendra:
      value = "Kendra";
      return true;
    case VoiceId::Kevin:
      value = "Kevin";
      return true;
    case VoiceId::Kimberly:
      value = "Kimberly";
      return true;
    case VoiceId::Lea:
      value = "Lea";
      return true;
    case VoiceId::Liv:
      value = "Liv";
      return true;
    case VoiceId::Lotte:
      value = "Lotte";
      return true;
    case VoiceId::Lucia:
      value = "Lucia";
      return true;
    case VoiceId::Lupe:
      value = "Lupe";
      return true;
    case VoiceId::Mads:
      value = "Mads";
      return true;
    case VoiceId::Maja:
      value = "Maja";
      return true;
    case VoiceId::Marlene:
      value = "Marlene";
      return true;
    case VoiceId::Mathieu:
      value = "Mathieu";
      return true;
    case VoiceId::Matthew:
      value = "Matthew";
      return true;
    case VoiceId::Maxim:
      value = "Maxim";
      return true;
    case VoiceId::Mia:
      value = "Mia";
      return true;
    case VoiceId::Miguel:
      value = "Miguel";
      return true;
    case VoiceId::Mizuki:
      value = "Mizuki";
      return true;
    case VoiceId::Naja:
      value = "Naja";
      return true;
    case VoiceId::Nicole:
      value = "Nicole";
      return true;
    case VoiceId::Olivia:
      value = "Olivia";
      return true;
    case VoiceId::Penelope:
      value = "Penelope";
      return true;
    case VoiceId::Raveena:
      value = "Raveena";
      return true;
    case VoiceId::Ricardo:
      value = "Ricardo";
      return true;
    case VoiceId::Ruben:
      value = "Ruben";
      return true;
    case VoiceId::Russell:
      value = "Russell";
      return true;
    case VoiceId::Salli:
      value = "Salli";
      return true;
    case VoiceId::Seoyeon:
      value = "Seoyeon";
      return true;
    case VoiceId::Takumi:
      value = "Takumi";
      return true;
    case VoiceId::Tatyana:
      value = "Tatyana";
      return true;
    case VoiceId::Vicki:
      value = "Vicki";
      return true;
    case VoiceId::Vitoria:
      value = "Vitoria";
      return true;
    case VoiceId::Zeina:
      value = "Zeina";
      return true;
    case VoiceId::Zhiyu:
      value = "Zhiyu";
      return true;
    case VoiceId::Aria:
      value = "Aria";
      return true;
    case VoiceId::Ayanda:
      value = "Ayanda";
      return true;
    case VoiceId::Arlet:
      value = "Arlet";
      return true;
    case VoiceId::Hannah:
      value = "Hannah";
      return true;
    case VoiceId::Arthur:
      value = "Arthur";
      return true;
    case VoiceId::Daniel:
      value = "Daniel";
      return true;
    case VoiceId::Liam:
      value = "Liam";
      return true;
    case VoiceId::Pedro:
      value = "Pedro";
      return true;
    case VoiceId::Kajal:
      value = "Kajal";
      return true;
    case VoiceId::Hiujin:
      value = "Hiujin";
      return true;
    case VoiceId::Laura:
      value = "Laura";
      return true;
    case VoiceId::Elin:
      value = "Elin";
      return true;
    case VoiceId::Ida:
      value = "Ida";
      return true;
    case VoiceId::Suvi:
      value = "Suvi";
      return true;
    case VoiceId::Ola:
      value = "Ola";
      return true;
    case VoiceId::Hala:
      value = "Hala";
      return true;
    case VoiceId::Andres:
      value = "Andres";
      return true;
    case VoiceId::Sergio:
      value = "Sergio";
      return true;
    case VoiceId::Remi:
      value = "Remi";
      return true;
    case VoiceId::Adriano:
      value = "Adriano";
      return true;
    case VoiceId::Thiago:
      value = "Thiago";
      return true;
    case VoiceId::Ruth:
      value = "Ruth";
      return true;
    case VoiceId::Stephen:
      value = "Stephen";
      return true;
    case VoiceId::Kazuha:
      value = "Kazuha";
      return true;
    case VoiceId::Tomoko:
      value = "Tomoko";
      return true;
    case VoiceId::Niamh:
      value = "Niamh";
      return true;
    case VoiceId::Sofie:
      value = "Sofie";
      return true;
    case VoiceId::Lisa:
      value = "Lisa";
      return true;
    case VoiceId::Isabelle:
      value = "Isabelle";
      return true;
    case VoiceId::Zayd:
      value = "Zayd";
      return true;
    case VoiceId::Danielle:
      value = "Danielle";
      return true;
    case VoiceId::Gregory:
      value = "Gregory";
      return true;
    case VoiceId::Burcu:
      value = "Burcu";
      return true;
    case VoiceId::Jitka:
      value = "Jitka";
      return true;
    case VoiceId::Sabrina:
      value = "Sabrina";
      return true;
    case VoiceId::Jasmine:
      value = "Jasmine";
      return true;
    case VoiceId::Jihye:
      value = "Jihye";
      return true;
    case VoiceId::Ambre:
      value = "Ambre";
      return true;
    case VoiceId::Beatrice:
      value = "Beatrice";
      return true;
    case VoiceId::Florian:
      value = "Florian";
      return true;
    case VoiceId::Lennart:
      value = "Lennart";
      return true;
    case VoiceId::Lorenzo:
      value = "Lorenzo";
      return true;
    case VoiceId::Tiffany:
      value = "Tiffany";
      return true;
    case VoiceId::Arjun:
      value = "Arjun";
      return true;
    case VoiceId::Carlos:
      value = "Carlos";
      return true;
    case VoiceId::Carolina:
      value = "Carolina";
      return true;
    case VoiceId::Curtis:
      value = "Curtis";
      return true;
    case VoiceId::Hyunduk:
      value = "Hyunduk";
      return true;
    case VoiceId::Kenneth:
      value = "Kenneth";
      return true;
    case VoiceId::Kiara:
      value = "Kiara";
      return true;
    case VoiceId::Leo:
      value = "Leo";
      return true;
    case VoiceId::Nate:
      value = "Nate";
      return true;
    case VoiceId::Tina:
      value = "Tina";
      return true;
    case VoiceId::Gergely:
      value = "Gergely";
      return true;
    case VoiceId::Kieran:
      value = "Kieran";
      return true;
    case VoiceId::Lubomir:
      value = "Lubomir";
      return true;
    case VoiceId::Maitane:
      value = "Maitane";
      return true;
    case VoiceId::Nick:
      value = "Nick";
      return true;
    case VoiceId::Sadie:
      value = "Sadie";
      return true;
    default:
      return false;
  }
}
static bool GetNameForEnumHelper1(VoiceId enumValue, Aws::String& value) {
  switch (enumValue) {
    case VoiceId::Spencer:
      value = "Spencer";
      return true;
    case VoiceId::Tereixa:
      value = "Tereixa";
      return true;
    default:
      return false;
  }
}

VoiceId GetVoiceIdForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  VoiceId enumValue;
  if (GetEnumForNameHelper0(hashCode, enumValue)) {
    return enumValue;
  } else if (GetEnumForNameHelper1(hashCode, enumValue)) {
    return enumValue;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<VoiceId>(hashCode);
  }

  return VoiceId::NOT_SET;
}

Aws::String GetNameForVoiceId(VoiceId enumValue) {
  Aws::String value;
  if (GetNameForEnumHelper0(enumValue, value)) {
    return value;
  } else if (GetNameForEnumHelper1(enumValue, value)) {
    return value;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
  }

  return {};
}

}  // namespace VoiceIdMapper
}  // namespace Model
}  // namespace Polly
}  // namespace Aws
