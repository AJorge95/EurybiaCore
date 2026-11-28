/*
 * This file is part of the EurybiaCore Project. See AUTHORS file for Copyright information
 *
 * This program is free software; you can redistribute it and/or modify it
 * under the terms of the GNU General Public License as published by the
 * Free Software Foundation; either version 2 of the License, or (at your
 * option) any later version.
 *
 * This program is distributed in the hope that it will be useful, but WITHOUT
 * ANY WARRANTY; without even the implied warranty of MERCHANTABILITY or
 * FITNESS FOR A PARTICULAR PURPOSE. See the GNU General Public License for
 * more details.
 *
 * You should have received a copy of the GNU General Public License along
 * with this program. If not, see <http://www.gnu.org/licenses/>.
 */

#ifndef EURYBIA_DBCSTORES_H
#define EURYBIA_DBCSTORES_H

#include "DBCStore.h"
#include "DBCStructure.h"
#include "SharedDefines.h"
#include <list>
#include <map>
#include <unordered_map>
#include <unordered_set>

enum LocaleConstant : uint8;

 // temporary hack until includes are sorted out (don't want to pull in Windows.h)
#ifdef GetClassName
#undef GetClassName
#endif

typedef std::list<uint32> SimpleFactionsList;
EC_GAME_API SimpleFactionsList const* GetFactionTeamList(uint32 faction);

EC_GAME_API char const* GetPetName(uint32 petfamily, uint32 dbclang);
EC_GAME_API uint32 GetTalentSpellCost(uint32 spellId);
EC_GAME_API TalentSpellPos const* GetTalentSpellPos(uint32 spellId);

EC_GAME_API char const* GetRaceName(uint8 race, uint8 locale);
EC_GAME_API char const* GetClassName(uint8 class_, uint8 locale);

EC_GAME_API WMOAreaTableEntry const* GetWMOAreaTableEntryByTripple(int32 rootid, int32 adtid, int32 groupid);

EC_GAME_API uint32 GetVirtualMapForMapAndZone(uint32 mapid, uint32 zoneId);

enum ContentLevels : uint8
{
    CONTENT_1_60 = 0,
    CONTENT_61_70,
    CONTENT_71_80
};
EC_GAME_API ContentLevels GetContentLevelsForMapAndZone(uint32 mapid, uint32 zoneId);

EC_GAME_API bool IsTotemCategoryCompatibleWith(uint32 itemTotemCategoryId, uint32 requiredTotemCategoryId);

EC_GAME_API void Zone2MapCoordinates(float &x, float &y, uint32 zone);
EC_GAME_API void Map2ZoneCoordinates(float &x, float &y, uint32 zone);

EC_GAME_API MapDifficultyEntry const* GetMapDifficultyData(uint32 mapId, Difficulty difficulty);
EC_GAME_API MapDifficultyEntry const* GetDownscaledMapDifficultyData(uint32 mapId, Difficulty &difficulty);

EC_GAME_API uint32 const* /*[MAX_TALENT_TABS]*/ GetTalentTabPages(uint8 cls);

EC_GAME_API uint32 GetLiquidFlags(uint32 liquidType);

EC_GAME_API PvPDifficultyEntry const* GetBattlegroundBracketByLevel(uint32 mapid, uint32 level);
EC_GAME_API PvPDifficultyEntry const* GetBattlegroundBracketById(uint32 mapid, BattlegroundBracketId id);

EC_GAME_API CharacterFacialHairStylesEntry const* GetCharFacialHairEntry(uint8 race, uint8 gender, uint8 facialHairID);
EC_GAME_API CharSectionsEntry const* GetCharSectionEntry(uint8 race, CharSectionType genType, uint8 gender, uint8 type, uint8 color);
EC_GAME_API CharStartOutfitEntry const* GetCharStartOutfitEntry(uint8 race, uint8 class_, uint8 gender);

EC_GAME_API LFGDungeonEntry const* GetLFGDungeon(uint32 mapId, Difficulty difficulty);

EC_GAME_API uint32 GetDefaultMapLight(uint32 mapId);

typedef std::unordered_multimap<uint32, SkillRaceClassInfoEntry const*> SkillRaceClassInfoMap;
typedef std::pair<SkillRaceClassInfoMap::iterator, SkillRaceClassInfoMap::iterator> SkillRaceClassInfoBounds;
EC_GAME_API std::vector<SkillLineAbilityEntry const*> const* GetSkillLineAbilitiesBySkill(uint32 skill);
EC_GAME_API SkillRaceClassInfoEntry const* GetSkillRaceClassInfo(uint32 skill, uint8 race, uint8 class_);

EC_GAME_API ResponseCodes ValidateName(std::wstring const& name, LocaleConstant locale);

EC_GAME_API EmotesTextSoundEntry const* FindTextSoundEmoteFor(uint32 emote, uint32 race, uint32 gender);

EC_GAME_API extern DBCStorage <AchievementEntry>             sAchievementStore;
EC_GAME_API extern DBCStorage <AchievementCriteriaEntry>     sAchievementCriteriaStore;
EC_GAME_API extern DBCStorage <AreaTableEntry>               sAreaTableStore;
EC_GAME_API extern DBCStorage <AreaGroupEntry>               sAreaGroupStore;
EC_GAME_API extern DBCStorage <AreaTriggerEntry>             sAreaTriggerStore;
EC_GAME_API extern DBCStorage <AuctionHouseEntry>            sAuctionHouseStore;
EC_GAME_API extern DBCStorage <BankBagSlotPricesEntry>       sBankBagSlotPricesStore;
EC_GAME_API extern DBCStorage <BannedAddOnsEntry>            sBannedAddOnsStore;
EC_GAME_API extern DBCStorage <BarberShopStyleEntry>         sBarberShopStyleStore;
EC_GAME_API extern DBCStorage <BattlemasterListEntry>        sBattlemasterListStore;
EC_GAME_API extern DBCStorage <ChatChannelsEntry>            sChatChannelsStore;
EC_GAME_API extern DBCStorage <CharacterFacialHairStylesEntry> sCharacterFacialHairStylesStore;
EC_GAME_API extern DBCStorage <CharSectionsEntry>            sCharSectionsStore;
EC_GAME_API extern DBCStorage <CharStartOutfitEntry>         sCharStartOutfitStore;
EC_GAME_API extern DBCStorage <CharTitlesEntry>              sCharTitlesStore;
EC_GAME_API extern DBCStorage <ChrClassesEntry>              sChrClassesStore;
EC_GAME_API extern DBCStorage <ChrRacesEntry>                sChrRacesStore;
EC_GAME_API extern DBCStorage <CinematicCameraEntry>         sCinematicCameraStore;
EC_GAME_API extern DBCStorage <CinematicSequencesEntry>      sCinematicSequencesStore;
EC_GAME_API extern DBCStorage <CreatureDisplayInfoEntry>     sCreatureDisplayInfoStore;
EC_GAME_API extern DBCStorage <CreatureDisplayInfoExtraEntry> sCreatureDisplayInfoExtraStore;
EC_GAME_API extern DBCStorage <CreatureFamilyEntry>          sCreatureFamilyStore;
EC_GAME_API extern DBCStorage <CreatureModelDataEntry>       sCreatureModelDataStore;
EC_GAME_API extern DBCStorage <CreatureSpellDataEntry>       sCreatureSpellDataStore;
EC_GAME_API extern DBCStorage <CreatureTypeEntry>            sCreatureTypeStore;
EC_GAME_API extern DBCStorage <CurrencyTypesEntry>           sCurrencyTypesStore;
EC_GAME_API extern DBCStorage <DestructibleModelDataEntry>   sDestructibleModelDataStore;
EC_GAME_API extern DBCStorage <DungeonEncounterEntry>        sDungeonEncounterStore;
EC_GAME_API extern DBCStorage <DurabilityCostsEntry>         sDurabilityCostsStore;
EC_GAME_API extern DBCStorage <DurabilityQualityEntry>       sDurabilityQualityStore;
EC_GAME_API extern DBCStorage <EmotesEntry>                  sEmotesStore;
EC_GAME_API extern DBCStorage <EmotesTextEntry>              sEmotesTextStore;
EC_GAME_API extern DBCStorage <EmotesTextSoundEntry>         sEmotesTextSoundStore;
EC_GAME_API extern DBCStorage <FactionEntry>                 sFactionStore;
EC_GAME_API extern DBCStorage <FactionTemplateEntry>         sFactionTemplateStore;
EC_GAME_API extern DBCStorage <GameObjectArtKitEntry>        sGameObjectArtKitStore;
EC_GAME_API extern DBCStorage <GameObjectDisplayInfoEntry>   sGameObjectDisplayInfoStore;
EC_GAME_API extern DBCStorage <GemPropertiesEntry>           sGemPropertiesStore;
EC_GAME_API extern DBCStorage <GlyphPropertiesEntry>         sGlyphPropertiesStore;
EC_GAME_API extern DBCStorage <GlyphSlotEntry>               sGlyphSlotStore;

EC_GAME_API extern DBCStorage <GtBarberShopCostBaseEntry>    sGtBarberShopCostBaseStore;
EC_GAME_API extern DBCStorage <GtCombatRatingsEntry>         sGtCombatRatingsStore;
EC_GAME_API extern DBCStorage <GtChanceToMeleeCritBaseEntry> sGtChanceToMeleeCritBaseStore;
EC_GAME_API extern DBCStorage <GtChanceToMeleeCritEntry>     sGtChanceToMeleeCritStore;
EC_GAME_API extern DBCStorage <GtChanceToSpellCritBaseEntry> sGtChanceToSpellCritBaseStore;
EC_GAME_API extern DBCStorage <GtChanceToSpellCritEntry>     sGtChanceToSpellCritStore;
EC_GAME_API extern DBCStorage <GtNPCManaCostScalerEntry>     sGtNPCManaCostScalerStore;
EC_GAME_API extern DBCStorage <GtOCTClassCombatRatingScalarEntry> sGtOCTClassCombatRatingScalarStore;
EC_GAME_API extern DBCStorage <GtOCTRegenHPEntry>            sGtOCTRegenHPStore;
//EC_GAME_API extern DBCStorage <GtOCTRegenMPEntry>            sGtOCTRegenMPStore; -- not used currently
EC_GAME_API extern DBCStorage <GtRegenHPPerSptEntry>         sGtRegenHPPerSptStore;
EC_GAME_API extern DBCStorage <GtRegenMPPerSptEntry>         sGtRegenMPPerSptStore;
EC_GAME_API extern DBCStorage <HolidaysEntry>                sHolidaysStore;
EC_GAME_API extern DBCStorage <ItemEntry>                    sItemStore;
EC_GAME_API extern DBCStorage <ItemBagFamilyEntry>           sItemBagFamilyStore;
//EC_GAME_API extern DBCStorage <ItemDisplayInfoEntry>      sItemDisplayInfoStore; -- not used currently
EC_GAME_API extern DBCStorage <ItemExtendedCostEntry>        sItemExtendedCostStore;
EC_GAME_API extern DBCStorage <ItemLimitCategoryEntry>       sItemLimitCategoryStore;
EC_GAME_API extern DBCStorage <ItemRandomPropertiesEntry>    sItemRandomPropertiesStore;
EC_GAME_API extern DBCStorage <ItemRandomSuffixEntry>        sItemRandomSuffixStore;
EC_GAME_API extern DBCStorage <ItemSetEntry>                 sItemSetStore;
EC_GAME_API extern DBCStorage <LFGDungeonEntry>              sLFGDungeonStore;
EC_GAME_API extern DBCStorage <LFGDungeonExpansionEntry>     sLFGDungeonExpansionStore;
EC_GAME_API extern DBCStorage <LightEntry>                   sLightStore;
EC_GAME_API extern DBCStorage <LiquidTypeEntry>              sLiquidTypeStore;
EC_GAME_API extern DBCStorage <LockEntry>                    sLockStore;
EC_GAME_API extern DBCStorage <MailTemplateEntry>            sMailTemplateStore;
EC_GAME_API extern DBCStorage <MapEntry>                     sMapStore;
EC_GAME_API extern DBCStorage <MapDifficultyEntry>           sMapDifficultyStore;
EC_GAME_API extern DBCStorage <MovieEntry>                   sMovieStore;
EC_GAME_API extern DBCStorage <OverrideSpellDataEntry>       sOverrideSpellDataStore;
EC_GAME_API extern DBCStorage <PowerDisplayEntry>            sPowerDisplayStore;
EC_GAME_API extern DBCStorage <QuestSortEntry>               sQuestSortStore;
EC_GAME_API extern DBCStorage <QuestXPEntry>                 sQuestXPStore;
EC_GAME_API extern DBCStorage <QuestFactionRewEntry>         sQuestFactionRewardStore;
EC_GAME_API extern DBCStorage <RandPropPointsEntry>          sRandPropPointsStore;
EC_GAME_API extern DBCStorage <ScalingStatDistributionEntry> sScalingStatDistributionStore;
EC_GAME_API extern DBCStorage <ScalingStatValuesEntry>       sScalingStatValuesStore;
EC_GAME_API extern DBCStorage <SkillLineEntry>               sSkillLineStore;
EC_GAME_API extern DBCStorage <SkillLineAbilityEntry>        sSkillLineAbilityStore;
EC_GAME_API extern DBCStorage <SkillTiersEntry>              sSkillTiersStore;
EC_GAME_API extern DBCStorage <SoundEntriesEntry>            sSoundEntriesStore;
EC_GAME_API extern DBCStorage <SpellCastTimesEntry>          sSpellCastTimesStore;
EC_GAME_API extern DBCStorage <SpellCategoryEntry>           sSpellCategoryStore;
EC_GAME_API extern DBCStorage <SpellDifficultyEntry>         sSpellDifficultyStore;
EC_GAME_API extern DBCStorage <SpellDurationEntry>           sSpellDurationStore;
EC_GAME_API extern DBCStorage <SpellFocusObjectEntry>        sSpellFocusObjectStore;
EC_GAME_API extern DBCStorage <SpellItemEnchantmentEntry>    sSpellItemEnchantmentStore;
EC_GAME_API extern DBCStorage <SpellItemEnchantmentConditionEntry> sSpellItemEnchantmentConditionStore;
EC_GAME_API extern PetFamilySpellsStore                      sPetFamilySpellsStore;
EC_GAME_API extern std::unordered_set<uint32>                sPetTalentSpells;
EC_GAME_API extern DBCStorage <SpellRadiusEntry>             sSpellRadiusStore;
EC_GAME_API extern DBCStorage <SpellRangeEntry>              sSpellRangeStore;
EC_GAME_API extern DBCStorage <SpellRuneCostEntry>           sSpellRuneCostStore;
EC_GAME_API extern DBCStorage <SpellShapeshiftFormEntry>     sSpellShapeshiftFormStore;
EC_GAME_API extern DBCStorage <SpellEntry>                   sSpellStore;
EC_GAME_API extern DBCStorage <SpellVisualEntry>             sSpellVisualStore;
EC_GAME_API extern DBCStorage <StableSlotPricesEntry>        sStableSlotPricesStore;
EC_GAME_API extern DBCStorage <SummonPropertiesEntry>        sSummonPropertiesStore;
EC_GAME_API extern DBCStorage <TalentEntry>                  sTalentStore;
EC_GAME_API extern DBCStorage <TalentTabEntry>               sTalentTabStore;
EC_GAME_API extern DBCStorage <TaxiNodesEntry>               sTaxiNodesStore;
EC_GAME_API extern DBCStorage <TaxiPathEntry>                sTaxiPathStore;
EC_GAME_API extern TaxiMask                                  sTaxiNodesMask;
EC_GAME_API extern TaxiMask                                  sOldContinentsNodesMask;
EC_GAME_API extern TaxiMask                                  sHordeTaxiNodesMask;
EC_GAME_API extern TaxiMask                                  sAllianceTaxiNodesMask;
EC_GAME_API extern TaxiMask                                  sDeathKnightTaxiNodesMask;
EC_GAME_API extern TaxiPathSetBySource                       sTaxiPathSetBySource;
EC_GAME_API extern TaxiPathNodesByPath                       sTaxiPathNodesByPath;
EC_GAME_API extern DBCStorage <TransportAnimationEntry>      sTransportAnimationStore;
EC_GAME_API extern DBCStorage <TransportRotationEntry>       sTransportRotationStore;
EC_GAME_API extern DBCStorage <TeamContributionPointsEntry>  sTeamContributionPointsStore;
EC_GAME_API extern DBCStorage <TotemCategoryEntry>           sTotemCategoryStore;
EC_GAME_API extern DBCStorage <VehicleEntry>                 sVehicleStore;
EC_GAME_API extern DBCStorage <VehicleSeatEntry>             sVehicleSeatStore;
EC_GAME_API extern DBCStorage <WMOAreaTableEntry>            sWMOAreaTableStore;
//EC_GAME_API extern DBCStorage <WorldMapAreaEntry>           sWorldMapAreaStore; -- use Zone2MapCoordinates and Map2ZoneCoordinates
EC_GAME_API extern DBCStorage <WorldMapOverlayEntry>         sWorldMapOverlayStore;
EC_GAME_API extern DBCStorage <WorldSafeLocsEntry>           sWorldSafeLocsStore;

EC_GAME_API void LoadDBCStores(const std::string& dataPath);

#endif
