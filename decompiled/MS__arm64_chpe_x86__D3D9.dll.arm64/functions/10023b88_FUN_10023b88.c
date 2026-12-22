/*
 * FUN_10023b88 at 10023b88
 * undefined FUN_10023b88(void)
 * Address ranges: 10023b88-10023c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10023b88(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x2c) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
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
    FUN_10005550(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0xd90),*(undefined4 *)(param_1 + 0xa4),
                 param_2);
    uVar3 = 0;
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

