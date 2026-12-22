/*
 * FUN_1006c010 at 1006c010
 * undefined FUN_1006c010(void)
 * Address ranges: 1006c010-1006c28f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c010(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint uVar9;
  int iVar10;
  code *extraout_w11;
  undefined4 uVar11;
  undefined2 uStack_44;
  undefined2 uStack_42;
  
  if (param_2 == 0) {
    return 0x80070057;
  }
  if (*(int *)(param_3 + 0x9c) != 0) {
    return 0x887602ef;
  }
  puVar1 = (uint *)(param_1 + 0x94);
  uStack_44 = (undefined2)param_3;
  uStack_42 = (undefined2)((uint)param_3 >> 0x10);
  puVar2 = (uint *)(param_1 + 0x90);
  uVar9 = *puVar1;
  piVar3 = (int *)(param_1 + 0x8c);
  if (*puVar2 == uVar9) {
    uVar6 = uVar9 << 1;
    if (uVar9 == 0) {
      uVar6 = 0x10;
    }
    iVar10 = uVar6 * 8;
    if (uVar6 >> 0x1d != 0) {
      iVar10 = -1;
    }
    iVar10 = FUN_100895c0(iVar10);
    if (iVar10 == 0) {
      return 0x80004005;
    }
    FUN_10089700(iVar10,*piVar3,((ulonglong)*puVar1 & 0x1fffffff) << 3);
    FUN_100895e0(*piVar3);
    *piVar3 = iVar10;
    *puVar1 = uVar6;
  }
  puVar1 = (uint *)(param_1 + 0x9c);
  *(ulonglong *)(*piVar3 + *puVar2 * 8) = CONCAT26(uStack_42,CONCAT24(uStack_44,param_2));
  *puVar2 = *puVar2 + 1;
  if (*puVar1 != 0) {
    piVar3 = (int *)(param_1 + 0x98);
    uVar9 = 0;
    do {
      piVar5 = (int *)(*piVar3 + uVar9 * 8);
      if (*(char *)((int)piVar5 + 5) == '\0') {
        *piVar5 = *puVar2 - 1;
        *(undefined1 *)(*piVar3 + uVar9 * 8 + 4) = 1;
        *(undefined1 *)(*piVar3 + uVar9 * 8 + 5) = 1;
        goto LAB_1006c1dc;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < *puVar1);
  }
  uVar9 = *puVar2;
  puVar4 = (uint *)(param_1 + 0xa0);
  uVar6 = *puVar4;
  piVar3 = (int *)(param_1 + 0x98);
  if (*puVar1 == uVar6) {
    uVar7 = uVar6 << 1;
    if (uVar6 == 0) {
      uVar7 = 0x10;
    }
    iVar10 = uVar7 * 8;
    if (uVar7 >> 0x1d != 0) {
      iVar10 = -1;
    }
    iVar10 = FUN_100895c0(iVar10);
    if (iVar10 == 0) {
      bVar8 = false;
      goto LAB_1006c1c8;
    }
    FUN_10089700(iVar10,*piVar3,((ulonglong)*puVar4 & 0x1fffffff) << 3);
    FUN_100895e0(*piVar3);
    *piVar3 = iVar10;
    *puVar4 = uVar7;
  }
  *(ulonglong *)(*piVar3 + *puVar1 * 8) = CONCAT26(uStack_42,CONCAT24(0x101,uVar9 - 1));
  bVar8 = true;
  *puVar1 = *puVar1 + 1;
LAB_1006c1c8:
  uVar11 = 0x80004005;
  if (bVar8) {
LAB_1006c1dc:
    uVar11 = 0;
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2);
    *(int *)(param_3 + 0x9c) = param_1;
    *(undefined1 *)(param_1 + 0xd3) = 1;
  }
  else if (*puVar2 != 0) {
    *puVar2 = *puVar2 - 1;
  }
  return uVar11;
}

