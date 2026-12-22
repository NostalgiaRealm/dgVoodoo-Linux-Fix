/*
 * FUN_180006120 at 180006120
 * undefined __cdecl FUN_180006120(longlong param_1)
 * Address ranges: 180006120-1800064c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006120(longlong param_1)

{
  uint *puVar1;
  uint *puVar2;
  HMODULE hModule;
  char cVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  longlong lVar7;
  LPSTR pCVar8;
  char *pcVar9;
  uint uVar10;
  undefined **local_e30;
  undefined8 uStack_e28;
  undefined4 local_e20;
  char *local_e18;
  undefined4 local_e10;
  undefined8 local_e08;
  undefined8 uStack_e00;
  undefined8 local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined1 local_de0;
  undefined4 local_ddc;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  undefined4 local_dc8;
  undefined8 local_dc0;
  undefined8 uStack_db8;
  undefined8 local_db0;
  undefined4 local_da8;
  undefined8 local_da0;
  undefined8 uStack_d98;
  undefined4 local_d90;
  undefined ***local_d88;
  WCHAR *pWStack_d80;
  undefined4 local_d78;
  WCHAR aWStack_d70 [260];
  WCHAR aWStack_b68 [260];
  WCHAR aWStack_960 [260];
  WCHAR aWStack_758 [260];
  CHAR aCStack_550 [512];
  CHAR aCStack_350 [784];
  
  hModule = DAT_18006e9c8;
  *(char **)(param_1 + 0xe0) = "[dgVoodoo] ";
  puVar1 = (uint *)(param_1 + 0xd0);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  puVar1[0] = 1;
  puVar1[1] = 1;
  *(undefined4 *)(param_1 + 0xd8) = 1;
  if (hModule == (HMODULE)0x0) {
    uVar10 = 0;
  }
  else {
    GetModuleFileNameW(hModule,aWStack_b68,0x104);
    PathRemoveFileSpecW(aWStack_b68);
    PathAppendW(aWStack_b68,L"dgVoodoo.conf");
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    uVar6 = FUN_180037cb0(param_1 + 0x800,aWStack_b68,puVar2);
    uVar10 = (uint)uVar6 & 0xff;
    if ((uVar6 & 0xff) != 0) goto LAB_1800063e0;
  }
  GetModuleFileNameW((HMODULE)0x0,aWStack_960,0x104);
  PathRemoveFileSpecW(aWStack_960);
  PathAppendW(aWStack_960,L"dgVoodoo.conf");
  iVar4 = Ordinal_158(aWStack_960,aWStack_b68);
  if (iVar4 != 0) {
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    uVar6 = FUN_180037cb0(param_1 + 0x800,aWStack_960,puVar2);
    uVar10 = (uint)(byte)uVar6;
  }
  if ((uVar10 == 0) && (iVar4 = SHGetFolderPathW(0,0x1a,0,0,aWStack_d70), -1 < iVar4)) {
    PathAppendW(aWStack_d70,L"dgVoodoo");
    local_e18 = "[dgVoodoo IniParser] ";
    local_e20 = 1;
    local_e30 = &PTR_FUN_180066f38;
    uStack_e28 = 0x100000001;
    local_e10 = 0;
    local_e08 = 0;
    uStack_e00 = 0;
    local_df8 = 0;
    uStack_df0 = 0;
    local_de8 = 0;
    local_de0 = 1;
    local_ddc = 0;
    local_dd8 = 0;
    uStack_dd0 = 0;
    local_dc8 = 0;
    local_dc0 = 0;
    uStack_db8 = 0;
    local_db0 = 0;
    local_da8 = 0;
    local_da0 = 0;
    uStack_d98 = 0;
    local_d90 = 0;
    FUN_1800637f8(aWStack_758,aWStack_d70);
    PathAppendW(aWStack_758,L"dgVoodooSettings.ini");
    WideCharToMultiByte(0,0x200,aWStack_758,-1,aCStack_350,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
    cVar3 = (*(code *)local_e30[3])(&local_e30,aWStack_758,1);
    if (cVar3 != '\0') {
      pWStack_d80 = aWStack_d70;
      local_d88 = &local_e30;
      local_d78 = 0x104;
      uVar10 = 0;
      iVar4 = (*(code *)local_e30[5])(&local_e30);
      if (iVar4 != 0) {
        do {
          lVar7 = (*(code *)local_e30[6])(&local_e30,uVar10);
          if (lVar7 == 0) {
            FUN_180038018(&local_d88,uVar10);
            break;
          }
          uVar10 = uVar10 + 1;
          uVar5 = (*(code *)local_e30[5])(&local_e30);
        } while (uVar10 < uVar5);
      }
    }
    PathAppendW(aWStack_d70,L"dgVoodoo.conf");
    puVar2 = (uint *)0x0;
    if (param_1 != 0) {
      puVar2 = puVar1;
    }
    FUN_180037cb0(param_1 + 0x800,aWStack_d70,puVar2);
    FUN_1800385c8(&local_e30);
  }
LAB_1800063e0:
  GetModuleFileNameA((HMODULE)0x0,aCStack_550,0x200);
  pCVar8 = PathFindFileNameA(aCStack_550);
  if (pCVar8 != aCStack_550) {
    FUN_180063270(pCVar8);
    if ((*(int *)(param_1 + 0x8be) == 0) &&
       (pcVar9 = FUN_180063348(pCVar8,"dosbox"), pcVar9 != (char *)0x0)) {
      *(int *)(param_1 + 0x8be) = 1;
    }
  }
  *(char **)(param_1 + 0xe0) = "[dgVoodoo] ";
  *(undefined8 *)(param_1 + 0xf0) = 0;
  uVar10 = (uint)(*(int *)(param_1 + 0x9fb) == 1);
  if (*(int *)(param_1 + 0x9fb) == 2) {
    uVar10 = 2;
  }
  *puVar1 = uVar10;
  uVar10 = (uint)(*(int *)(param_1 + 0x9ff) == 1);
  if (*(int *)(param_1 + 0x9ff) == 2) {
    uVar10 = 2;
  }
  uVar5 = (uint)(*(int *)(param_1 + 0xa03) == 1);
  if (*(int *)(param_1 + 0xa03) == 2) {
    uVar5 = 2;
  }
  *(uint *)(param_1 + 0xd4) = uVar10;
  *(uint *)(param_1 + 0xd8) = uVar5;
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa07);
  return;
}

