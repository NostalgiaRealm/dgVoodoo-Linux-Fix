/*
 * FUN_10017fd8 at 10017fd8
 * undefined __fastcall FUN_10017fd8(int param_1)
 * Address ranges: 10017fd8-10018192
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10017fd8(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0xcc8) & 0xff;
  uVar1 = 0;
  bVar8 = local_10 != 0;
  if (bVar8) {
    for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  while (bVar8) {
    uVar5 = uVar1 & 0xff;
    pbVar2 = (byte *)((int)&local_10 + ((int)uVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
    iVar4 = uVar5 * 0x84;
    local_8 = uVar5;
    local_c = *(int *)(param_1 + 0x77c + iVar4);
    iVar7 = local_c * 3;
    piVar3 = (int *)(param_1 + 0x780 + iVar4);
    if (((((&DAT_100d2748)[iVar7] == '\0') || (*piVar3 != 2)) &&
        (((&DAT_100d2749)[iVar7] == '\0' || (*(int *)(param_1 + 0x784 + iVar4) != 2)))) &&
       (((&DAT_100d274a)[iVar7] == '\0' || (*(int *)(param_1 + 0x7e0 + iVar4) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar7 = *piVar3;
    if ((bVar8) && (*(char *)(param_1 + 0xc78 + uVar5) == '\0')) {
      local_c = 2;
      iVar7 = 1;
    }
    iVar6 = uVar5 * 0x1c;
    if (local_c != *(int *)(iVar6 + 0xb9c + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(uVar5,1,local_c);
      *(int *)(iVar6 + 0xb9c + param_1) = local_c;
    }
    if (iVar7 != *(int *)(iVar6 + 0xba0 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,2,iVar7);
      *(int *)(iVar6 + 0xba0 + param_1) = iVar7;
    }
    local_c = *(int *)(param_1 + 0x788 + iVar4);
    iVar7 = local_c * 3;
    piVar3 = (int *)(iVar4 + 0x78c + param_1);
    if (((((&DAT_100d2748)[iVar7] == '\0') || (*piVar3 != 2)) &&
        (((&DAT_100d2749)[iVar7] == '\0' || (*(int *)(param_1 + 0x790 + iVar4) != 2)))) &&
       (((&DAT_100d274a)[iVar7] == '\0' || (*(int *)(param_1 + 0x7e4 + iVar4) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar4 = *piVar3;
    if ((bVar8) && (*(char *)(param_1 + 0xc78 + local_8) == '\0')) {
      local_c = 2;
      iVar4 = 1;
    }
    if (local_c != *(int *)(iVar6 + 0xba8 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,4,local_c);
      *(int *)(iVar6 + 0xba8 + param_1) = local_c;
    }
    if (iVar4 != *(int *)(iVar6 + 0xbac + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,5,iVar4);
      *(int *)(iVar6 + 0xbac + param_1) = iVar4;
    }
    uVar1 = 0;
    bVar8 = local_10 != 0;
    if (bVar8) {
      for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
  }
  *(undefined4 *)(param_1 + 0xcc8) = 0;
  return;
}

