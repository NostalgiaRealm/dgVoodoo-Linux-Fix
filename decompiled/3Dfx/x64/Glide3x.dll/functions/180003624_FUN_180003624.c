/*
 * FUN_180003624 at 180003624
 * undefined __fastcall FUN_180003624(longlong param_1)
 * Address ranges: 180003624-180003a2e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180003624(longlong param_1)

{
  uint *puVar1;
  int *piVar2;
  HMODULE hModule;
  char cVar3;
  int iVar4;
  uint uVar5;
  longlong lVar6;
  LPSTR pCVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  undefined **local_e58;
  undefined4 local_e50;
  undefined4 local_e4c;
  undefined4 local_e48;
  char *local_e40;
  undefined4 local_e38;
  undefined8 local_e30;
  undefined8 local_e28;
  undefined8 uStack_e20;
  undefined8 local_e18;
  undefined8 uStack_e10;
  undefined1 local_e08;
  undefined4 local_e04;
  undefined8 local_e00;
  undefined8 local_df8;
  undefined4 local_df0;
  undefined8 local_de8;
  undefined8 local_de0;
  undefined8 local_dd8;
  undefined4 local_dd0;
  undefined8 local_dc8;
  undefined8 local_dc0;
  undefined4 local_db8;
  undefined ***local_da8;
  WCHAR *local_da0;
  undefined4 local_d98;
  WCHAR local_d88 [264];
  WCHAR local_b78 [264];
  WCHAR local_968 [264];
  WCHAR local_758 [264];
  CHAR local_548 [512];
  CHAR local_348 [784];
  
  puVar1 = (uint *)(param_1 + 0xd0);
  uVar11 = 0;
  *(undefined4 *)(param_1 + 0xd4) = 1;
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(char **)(param_1 + 0xe0) = "[dgVoodoo] ";
  piVar2 = (int *)(param_1 + 0x800);
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  hModule = DAT_18006c9d8;
  *puVar1 = 1;
  if (hModule != (HMODULE)0x0) {
    GetModuleFileNameW(hModule,local_b78,0x104);
    PathRemoveFileSpecW(local_b78);
    PathAppendW(local_b78,L"dgVoodoo.conf");
    cVar3 = FUN_180033240(piVar2,local_b78,
                          (undefined4 *)(-(ulonglong)(param_1 != 0) & (ulonglong)puVar1));
    if (cVar3 != '\0') goto LAB_180003947;
  }
  cVar3 = '\0';
  GetModuleFileNameW((HMODULE)0x0,local_968,0x104);
  PathRemoveFileSpecW(local_968);
  PathAppendW(local_968,L"dgVoodoo.conf");
  iVar4 = Ordinal_158(local_968,local_b78);
  if (iVar4 != 0) {
    cVar3 = FUN_180033240(piVar2,local_968,
                          (undefined4 *)(-(ulonglong)(param_1 != 0) & (ulonglong)puVar1));
  }
  if ((cVar3 == '\0') && (iVar4 = SHGetFolderPathW(0,0x1a,0,0,local_d88), -1 < iVar4)) {
    PathAppendW(local_d88,L"dgVoodoo");
    local_e50 = 1;
    local_e40 = "[dgVoodoo IniParser] ";
    local_e4c = 1;
    local_e58 = &PTR_FUN_180063f38;
    local_e48 = 1;
    local_e38 = 0;
    local_e30 = 0;
    local_e28 = 0;
    uStack_e20 = 0;
    local_e18 = 0;
    uStack_e10 = 0;
    local_e08 = 1;
    local_e04 = 0;
    local_e00 = 0;
    local_df8 = 0;
    local_df0 = 0;
    local_de8 = 0;
    local_de0 = 0;
    local_dd8 = 0;
    local_dd0 = 0;
    local_dc8 = 0;
    local_dc0 = 0;
    local_db8 = 0;
    FUN_18005f98c(local_758,local_d88);
    PathAppendW(local_758,L"dgVoodooSettings.ini");
    WideCharToMultiByte(0,0x200,local_758,-1,local_348,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
    if ((code *)local_e58[3] == FUN_180034da4) {
      cVar3 = FUN_180034da4((longlong)&local_e58,local_758,1);
    }
    else {
      cVar3 = (*(code *)local_e58[3])();
    }
    if (cVar3 != '\0') {
      local_da8 = &local_e58;
      local_d98 = 0x104;
      local_da0 = local_d88;
      while( true ) {
        if ((code *)local_e58[5] == FUN_180034e20) {
          uVar5 = (uint)local_dc0;
        }
        else {
          uVar5 = (*(code *)local_e58[5])(&local_e58);
        }
        if (uVar5 <= (uint)uVar11) goto LAB_180003914;
        if ((code *)local_e58[6] == FUN_180034e28) {
          lVar6 = FUN_180034e28((longlong)&local_e58,uVar11);
        }
        else {
          lVar6 = (*(code *)local_e58[6])();
        }
        if (lVar6 == 0) break;
        uVar11 = (ulonglong)((uint)uVar11 + 1);
      }
      FUN_180033514(&local_da8,uVar11);
    }
LAB_180003914:
    PathAppendW(local_d88,L"dgVoodoo.conf");
    FUN_180033240(piVar2,local_d88,(undefined4 *)(-(ulonglong)(param_1 != 0) & (ulonglong)puVar1));
    FUN_180033a88(&local_e58);
  }
LAB_180003947:
  GetModuleFileNameA((HMODULE)0x0,local_548,0x200);
  pCVar7 = PathFindFileNameA(local_548);
  if (((pCVar7 != local_548) && (FUN_18005f538(pCVar7), *(int *)(param_1 + 0x8be) == 0)) &&
     (pcVar8 = FUN_18005f5bc(pCVar7,"dosbox"), pcVar8 != (char *)0x0)) {
    *(undefined4 *)(param_1 + 0x8be) = 1;
  }
  uVar5 = 2;
  if (*(int *)(param_1 + 0x9fb) == 2) {
    uVar10 = 2;
  }
  else {
    uVar10 = (uint)(*(int *)(param_1 + 0x9fb) == 1);
  }
  if (*(int *)(param_1 + 0x9ff) == 2) {
    uVar9 = 2;
  }
  else {
    uVar9 = (uint)(*(int *)(param_1 + 0x9ff) == 1);
  }
  if (*(int *)(param_1 + 0xa03) != 2) {
    uVar5 = (uint)(*(int *)(param_1 + 0xa03) == 1);
  }
  *(uint *)(param_1 + 0xd8) = uVar5;
  *(char **)(param_1 + 0xe0) = "[dgVoodoo] ";
  *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0xa07);
  *puVar1 = uVar10;
  *(uint *)(param_1 + 0xd4) = uVar9;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  return;
}

