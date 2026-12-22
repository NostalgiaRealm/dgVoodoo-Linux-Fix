/*
 * FUN_100025d5 at 100025d5
 * undefined __fastcall FUN_100025d5(int param_1)
 * Address ranges: 100025d5-1000285d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100025d5(int param_1)

{
  uint *puVar1;
  HMODULE hModule;
  char cVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  LPSTR pCVar6;
  char *pcVar7;
  int *extraout_ECX;
  uint uVar8;
  uint uVar9;
  CHAR local_89c [512];
  WCHAR local_69c [260];
  WCHAR local_494 [260];
  WCHAR local_28c [260];
  int local_84 [29];
  int *local_10;
  WCHAR *local_c;
  undefined4 local_8;
  
  puVar1 = (uint *)(param_1 + 0x9c);
  *puVar1 = 1;
  *(undefined4 *)(param_1 + 0xa0) = 1;
  *(undefined4 *)(param_1 + 0xa4) = 1;
  hModule = DAT_1005b828;
  *(char **)(param_1 + 0xa8) = "[dgVoodoo] ";
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  if (hModule != (HMODULE)0x0) {
    GetModuleFileNameW(hModule,local_494,0x104);
    PathRemoveFileSpecW(local_494);
    PathAppendW(local_494,L"dgVoodoo.conf");
    puVar3 = puVar1;
    if (param_1 == 0) {
      puVar3 = (uint *)0x0;
    }
    cVar2 = FUN_1002c5e8((int *)(param_1 + 0x764),local_494,puVar3);
    if (cVar2 != '\0') goto LAB_100027a1;
  }
  cVar2 = '\0';
  GetModuleFileNameW((HMODULE)0x0,local_69c,0x104);
  PathRemoveFileSpecW(local_69c);
  PathAppendW(local_69c,L"dgVoodoo.conf");
  iVar4 = Ordinal_158(local_69c,local_494);
  if (iVar4 != 0) {
    puVar3 = puVar1;
    if (param_1 == 0) {
      puVar3 = (uint *)0x0;
    }
    cVar2 = FUN_1002c5e8((int *)(param_1 + 0x764),local_69c,puVar3);
  }
  if (cVar2 == '\0') {
    uVar9 = 0;
    iVar4 = SHGetFolderPathW(0,0x1a,0,0,local_28c);
    if (-1 < iVar4) {
      PathAppendW(local_28c,L"dgVoodoo");
      FUN_1002cde7(local_84,1,1,1);
      cVar2 = FUN_1002c902(local_28c,extraout_ECX);
      if (cVar2 != '\0') {
        local_10 = local_84;
        local_8 = 0x104;
        local_c = local_28c;
        for (; uVar5 = (**(code **)(local_84[0] + 0x14))(), uVar9 < uVar5; uVar9 = uVar9 + 1) {
          iVar4 = (**(code **)(local_84[0] + 0x18))(uVar9);
          if (iVar4 == 0) {
            FUN_1002c96c(&local_10,uVar9);
            break;
          }
        }
      }
      PathAppendW(local_28c,L"dgVoodoo.conf");
      puVar3 = puVar1;
      if (param_1 == 0) {
        puVar3 = (uint *)0x0;
      }
      FUN_1002c5e8((int *)(param_1 + 0x764),local_28c,puVar3);
      FUN_1002ce54(local_84);
    }
  }
LAB_100027a1:
  GetModuleFileNameA((HMODULE)0x0,local_89c,0x200);
  pCVar6 = PathFindFileNameA(local_89c);
  if (((pCVar6 != local_89c) && (FUN_10052dcf(pCVar6), *(int *)(param_1 + 0x822) == 0)) &&
     (pcVar7 = FUN_10052e55(pCVar6,"dosbox"), pcVar7 != (char *)0x0)) {
    *(undefined4 *)(param_1 + 0x822) = 1;
  }
  uVar9 = 2;
  uVar5 = uVar9;
  if (*(int *)(param_1 + 0x95f) != 2) {
    uVar5 = (uint)(*(int *)(param_1 + 0x95f) == 1);
  }
  uVar8 = uVar9;
  if (*(int *)(param_1 + 0x963) != 2) {
    uVar8 = (uint)(*(int *)(param_1 + 0x963) == 1);
  }
  if (*(int *)(param_1 + 0x967) != 2) {
    uVar9 = (uint)(*(int *)(param_1 + 0x967) == 1);
  }
  *(uint *)(param_1 + 0xa4) = uVar9;
  *puVar1 = uVar5;
  *(uint *)(param_1 + 0xa0) = uVar8;
  *(char **)(param_1 + 0xa8) = "[dgVoodoo] ";
  *(undefined4 *)(param_1 + 0xac) = *(undefined4 *)(param_1 + 0x96b);
  *(undefined4 *)(param_1 + 0xb0) = 0;
  return;
}

