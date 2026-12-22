/*
 * FUN_100fe070 at 100fe070
 * undefined FUN_100fe070(void)
 * Address ranges: 100fe070-100fe1b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100fe070(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [16];
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar2 == 0) {
      FUN_10007af0(0);
    }
  }
  uVar3 = 0x8876086c;
  if ((param_2 < 6) && (param_3 != (undefined4 *)0x0)) {
    FUN_1017bef0(auStack_40);
    iVar2 = param_1 + param_2 * 0x10;
    *param_3 = *(undefined4 *)(param_1 + (param_2 + 0x3d) * 0x10 + -0x66b4);
    param_3[1] = *(undefined4 *)(iVar2 + -0x62e0);
    param_3[2] = *(undefined4 *)(iVar2 + -0x62dc);
    param_3[3] = *(undefined4 *)(iVar2 + -0x62d8);
    FUN_1017be40(auStack_40);
    uVar3 = 0;
  }
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar3;
}

