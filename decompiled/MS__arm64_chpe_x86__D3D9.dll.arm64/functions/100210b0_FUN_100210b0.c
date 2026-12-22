/*
 * FUN_100210b0 at 100210b0
 * undefined FUN_100210b0(void)
 * Address ranges: 100210b0-1002118f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100210b0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = 0x8876086c;
  if ((*(uint *)(*(int *)(param_1 + 4) + 0xb8) >> 0xb & 1) != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x18) + 0xdd0) >> 2 & 1) == 0) &&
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
    uVar2 = FUN_10020ca0(param_1,0);
    if (bVar1) {
      (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
    }
    else {
      *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
    }
  }
  return uVar2;
}

