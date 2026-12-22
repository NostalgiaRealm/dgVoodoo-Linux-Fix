/*
 * FUN_1000fb10 at 1000fb10
 * undefined FUN_1000fb10(void)
 * Address ranges: 1000fb10-1000fcdf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1000fb10(int param_1,ulonglong param_2,undefined4 param_3,int param_4)

{
  longlong *plVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 local_50;
  undefined4 local_4c [3];
  
  local_50 = param_3;
  if (((*(uint *)(param_1 + 0xdd0) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar5 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar5 = true;
    iVar8 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar8 == 0) {
      FUN_10007af0(0);
      bVar5 = true;
    }
  }
  piVar7 = (int *)FUN_100105f0(param_1 + 0xe48,&local_50);
  if (piVar7 == (int *)0x0) {
    local_4c[0] = FUN_10156160(0x408);
    iVar8 = FUN_10010680(param_1 + 0xe48,&local_50,local_4c);
    piVar7 = (int *)(iVar8 + 4);
    FUN_10156570(*piVar7,0,0x408);
  }
  uVar10 = 0x8007000e;
  if (piVar7 != (int *)0x0) {
    uVar9 = 0;
    if ((param_2 & 1) == 0) {
      do {
        if (*(char *)(param_4 + uVar9 * 4 + 3) != -1) goto LAB_1000fca0;
        uVar9 = uVar9 + 1;
      } while (uVar9 < 0x100);
      if (uVar9 != 0x100) goto LAB_1000fca0;
    }
    iVar8 = *piVar7;
    bVar6 = false;
    uVar9 = 0;
    do {
      puVar2 = (undefined1 *)(param_4 + uVar9 * 4);
      iVar3 = CONCAT31(CONCAT21(CONCAT11(puVar2[3],*puVar2),puVar2[1]),puVar2[2]);
      piVar7 = (int *)(iVar8 + uVar9 * 4);
      uVar9 = uVar9 + 1;
      iVar4 = *piVar7;
      *piVar7 = iVar3;
      bVar6 = (bool)(iVar3 != iVar4 | bVar6);
    } while (uVar9 < 0x100);
    if (bVar6) {
      plVar1 = (longlong *)(iVar8 + 0x400);
      *plVar1 = *plVar1 + 1;
      *(undefined4 *)(param_1 + 0x667c) = 0xffff;
      *(undefined4 *)(param_1 + 0x6688) = 0x1f;
    }
    uVar10 = 0;
  }
LAB_1000fca0:
  if (bVar5) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar10;
}

