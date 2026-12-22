/*
 * FUN_10105560 at 10105560
 * undefined FUN_10105560(void)
 * Address ranges: 10105560-10105643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10105560(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x130) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
      if (iVar3 == 0) {
        FUN_10007af0(0);
      }
    }
    iVar3 = 0;
    if (param_1 != 0) {
      iVar3 = param_1 + 8;
    }
    uVar2 = FUN_1000e4e0(*(int *)(param_1 + 0x130),iVar3,param_2 + -0x5c);
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar2;
}

