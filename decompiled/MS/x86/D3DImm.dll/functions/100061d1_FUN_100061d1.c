/*
 * FUN_100061d1 at 100061d1
 * undefined __fastcall FUN_100061d1(int param_1)
 * Address ranges: 100061d1-10006353
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100061d1(int param_1)

{
  uint uVar1;
  byte *pbVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  uint local_10;
  int local_c;
  uint local_8;
  
  local_10 = *(uint *)(param_1 + 0x934) & 0xff;
  uVar1 = 0;
  bVar8 = local_10 != 0;
  if (bVar8) {
    for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
    }
  }
  while (bVar8) {
    uVar4 = uVar1 & 0xff;
    pbVar2 = (byte *)((int)&local_10 + ((int)uVar1 >> 3));
    *pbVar2 = *pbVar2 & ~('\x01' << (uVar1 & 7));
    iVar5 = uVar4 * 100;
    local_8 = uVar4;
    local_c = *(int *)(param_1 + 0x4f8 + iVar5);
    piVar3 = (int *)(param_1 + 0x4fc + iVar5);
    if ((((&DAT_1005e300)[local_c * 3] == '\0') || (*piVar3 != 2)) &&
       (((&DAT_1005e301)[local_c * 3] == '\0' || (*(int *)(param_1 + 0x500 + iVar5) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar7 = *piVar3;
    if ((bVar8) && (*(char *)(param_1 + 0x8f4 + uVar4) == '\0')) {
      local_c = 2;
      iVar7 = 1;
    }
    iVar6 = uVar4 * 0x1c;
    if (local_c != *(int *)(iVar6 + 0x818 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(uVar4,1,local_c);
      *(int *)(iVar6 + 0x818 + param_1) = local_c;
    }
    if (iVar7 != *(int *)(iVar6 + 0x81c + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,2,iVar7);
      *(int *)(iVar6 + 0x81c + param_1) = iVar7;
    }
    local_c = *(int *)(param_1 + 0x504 + iVar5);
    iVar7 = local_c * 3;
    if ((((&DAT_1005e300)[iVar7] == '\0') || (*(int *)(param_1 + iVar5 + 0x508) != 2)) &&
       (((&DAT_1005e301)[iVar7] == '\0' || (*(int *)(param_1 + 0x50c + iVar5) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar5 = *(int *)(param_1 + iVar5 + 0x508);
    if ((bVar8) && (*(char *)(param_1 + 0x8f4 + local_8) == '\0')) {
      local_c = 2;
      iVar5 = 1;
    }
    if (local_c != *(int *)(iVar6 + 0x824 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,4,local_c);
      *(int *)(iVar6 + 0x824 + param_1) = local_c;
    }
    if (iVar5 != *(int *)(iVar6 + 0x828 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x54))(local_8,5,iVar5);
      *(int *)(iVar6 + 0x828 + param_1) = iVar5;
    }
    uVar1 = 0;
    bVar8 = local_10 != 0;
    if (bVar8) {
      for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
  }
  *(undefined4 *)(param_1 + 0x934) = 0;
  return;
}

