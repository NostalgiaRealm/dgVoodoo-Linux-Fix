/*
 * FUN_10052e40 at 10052e40
 * undefined FUN_10052e40(void)
 * Address ranges: 10052e40-100530ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_10052e40(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  for (iVar7 = param_2; *(int *)(iVar7 + 0x10c) != 0; iVar7 = *(int *)(iVar7 + 0x10c)) {
  }
  uVar9 = *(uint *)(param_2 + 0x1b8) & 0x1000;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(iVar7);
  bVar4 = FUN_10052a88(param_1,iVar7);
  iVar8 = iVar7;
  while( true ) {
    if (bVar4 == 0) {
      return 0;
    }
    if (iVar8 == 0) break;
    if (uVar9 == 0) {
      bVar4 = FUN_10052a88(param_1,iVar8);
    }
    if (*(int *)(iVar8 + 0x118) != 0) {
      bVar5 = FUN_10052a88(param_1,*(int *)(iVar8 + 0x118));
      bVar4 = bVar5 & bVar4;
    }
    uVar10 = 0;
    do {
      iVar2 = *(int *)(iVar8 + uVar10 * 4 + 0x120);
      if ((iVar2 != 0) && (iVar2 = *(int *)(iVar2 + 0x118), iVar2 != 0)) {
        bVar5 = FUN_10052a88(param_1,iVar2);
        bVar4 = bVar5 & bVar4;
      }
      uVar10 = uVar10 + 1;
    } while (uVar10 < 5);
    iVar8 = *(int *)(iVar8 + 0x110);
  }
  if (uVar9 == 0) {
    return bVar4;
  }
  iVar8 = *(int *)(iVar7 + 0x110);
  if (iVar8 != 0) {
    do {
      *(undefined4 *)(*(int *)(iVar8 + 4) + 0x50) = *(undefined4 *)(*(int *)(iVar7 + 4) + 0x50);
      if (DAT_100d1a1c != 0) {
        uVar6 = (*pcVar3)();
        (*extraout_w11_00)(uVar6,*extraout_w8,iVar8);
      }
      iVar8 = *(int *)(iVar8 + 0x110);
    } while (iVar8 != 0);
  }
  uVar9 = 0;
  do {
    piVar1 = (int *)(iVar7 + uVar9 * 4 + 0x120);
    while (iVar8 = *piVar1, iVar8 != 0) {
      *(undefined4 *)(*(int *)(iVar8 + 4) + 0x50) = *(undefined4 *)(*(int *)(iVar7 + 4) + 0x50);
      if (DAT_100d1a1c != 0) {
        uVar6 = (*pcVar3)();
        (*extraout_w11_01)(uVar6,*extraout_w8_00,iVar8);
      }
      piVar1 = (int *)(iVar8 + 0x110);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 < 5);
  return bVar4;
}

