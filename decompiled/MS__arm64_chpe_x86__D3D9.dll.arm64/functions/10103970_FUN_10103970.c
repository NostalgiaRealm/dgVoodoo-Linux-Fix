/*
 * FUN_10103970 at 10103970
 * undefined FUN_10103970(void)
 * Address ranges: 10103970-10103a37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10103970(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + -0x44) + 0xdd0) >> 2 & 1) == 0) &&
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
  uVar2 = FUN_1001ee80(param_1 + -0x50,param_2);
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

