/*
 * FUN_100ecb20 at 100ecb20
 * undefined FUN_100ecb20(void)
 * Address ranges: 100ecb20-100ecd27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ecb20(int param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  int iVar7;
  ulonglong uVar8;
  undefined4 uVar9;
  
  uVar9 = 0x8876086c;
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar6 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar6 = true;
    iVar7 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar7 == 0) {
      FUN_10007af0(0);
    }
  }
  if (param_2 < *(uint *)(*(int *)(param_1 + 0x50) + 0xf0)) {
    iVar7 = 0;
    if (param_3 != 0) {
      iVar7 = param_3 + -0x5c;
    }
    uVar9 = 0x8876086c;
    if ((param_2 != 0) || (iVar7 != 0)) {
      iVar1 = param_1 + -0x66b4;
      if (iVar7 != 0) {
        uVar8 = FUN_1000bc60(iVar1,iVar7);
        if ((uVar8 & 1) == 0) goto LAB_100eccbc;
        FUN_1000bd00(iVar1,iVar7);
      }
      piVar2 = (int *)(param_1 + param_2 * 4 + -0x669c);
      iVar4 = *piVar2;
      if (iVar4 != 0) {
        FUN_1000bd80(iVar1,iVar4);
      }
      if (param_2 == 0) {
        piVar3 = (int *)&DAT_00000004;
        if (param_3 != 0) {
          piVar3 = (int *)(param_3 + -0x58);
        }
        iVar1 = *piVar3;
        *(undefined8 *)(param_1 + -0x6688) = 0;
        *(undefined4 *)(param_1 + -0x6680) = *(undefined4 *)(iVar1 + 100);
        uVar9 = *(undefined4 *)(iVar1 + 0x68);
        *(undefined1 *)(param_1 + 0x5c3b) = 1;
        *(undefined4 *)(param_1 + -0x667c) = uVar9;
        *(undefined4 *)(param_1 + -0x6678) = 0;
        *(undefined4 *)(param_1 + -0x6674) = 0x3f800000;
        uVar9 = *(undefined4 *)(*piVar3 + 100);
        uVar5 = *(undefined4 *)(*piVar3 + 0x68);
        *(undefined8 *)(param_1 + 0x6cc) = 0;
        *(undefined4 *)(param_1 + 0x6d4) = uVar9;
        *(undefined4 *)(param_1 + 0x6d8) = uVar5;
        *(undefined1 *)(param_1 + 0x5c3c) = 1;
      }
      *piVar2 = iVar7;
      *(undefined1 *)(param_1 + 0x5c39) = 1;
      uVar9 = 0;
    }
  }
LAB_100eccbc:
  if (bVar6) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar9;
}

