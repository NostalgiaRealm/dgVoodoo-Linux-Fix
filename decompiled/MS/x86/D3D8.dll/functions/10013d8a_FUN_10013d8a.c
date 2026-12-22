/*
 * FUN_10013d8a at 10013d8a
 * undefined __fastcall FUN_10013d8a(int param_1)
 * Address ranges: 10013d8a-10013f41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10013d8a(int param_1)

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
  
  local_10 = *(uint *)(param_1 + 0xa04) & 0xff;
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
    iVar4 = uVar5 * 0x74;
    local_8 = uVar5;
    local_c = *(int *)(param_1 + 0x548 + iVar4);
    iVar7 = local_c * 3;
    piVar3 = (int *)(param_1 + 0x54c + iVar4);
    if (((((&DAT_100b0668)[iVar7] == '\0') || (*piVar3 != 2)) &&
        (((&DAT_100b0669)[iVar7] == '\0' || (*(int *)(param_1 + 0x550 + iVar4) != 2)))) &&
       (((&DAT_100b066a)[iVar7] == '\0' || (*(int *)(param_1 + 0x5ac + iVar4) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar7 = *piVar3;
    if ((bVar8) && (*(char *)(param_1 + 0x9c4 + uVar5) == '\0')) {
      local_c = 2;
      iVar7 = 1;
    }
    iVar6 = uVar5 * 0x1c;
    if (local_c != *(int *)(iVar6 + 0x8e8 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(uVar5,1,local_c);
      *(int *)(iVar6 + 0x8e8 + param_1) = local_c;
    }
    if (iVar7 != *(int *)(iVar6 + 0x8ec + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,2,iVar7);
      *(int *)(iVar6 + 0x8ec + param_1) = iVar7;
    }
    local_c = *(int *)(param_1 + 0x554 + iVar4);
    iVar7 = local_c * 3;
    piVar3 = (int *)(iVar4 + 0x558 + param_1);
    if (((((&DAT_100b0668)[iVar7] == '\0') || (*piVar3 != 2)) &&
        (((&DAT_100b0669)[iVar7] == '\0' || (*(int *)(param_1 + 0x55c + iVar4) != 2)))) &&
       (((&DAT_100b066a)[iVar7] == '\0' || (*(int *)(param_1 + 0x5b0 + iVar4) != 2)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    iVar4 = *piVar3;
    if ((bVar8) && (*(char *)(param_1 + 0x9c4 + local_8) == '\0')) {
      local_c = 2;
      iVar4 = 1;
    }
    if (local_c != *(int *)(iVar6 + 0x8f4 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,4,local_c);
      *(int *)(iVar6 + 0x8f4 + param_1) = local_c;
    }
    if (iVar4 != *(int *)(iVar6 + 0x8f8 + param_1)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0x4c))(local_8,5,iVar4);
      *(int *)(iVar6 + 0x8f8 + param_1) = iVar4;
    }
    uVar1 = 0;
    bVar8 = local_10 != 0;
    if (bVar8) {
      for (; (local_10 >> uVar1 & 1) == 0; uVar1 = uVar1 + 1) {
      }
    }
  }
  *(undefined4 *)(param_1 + 0xa04) = 0;
  return;
}

