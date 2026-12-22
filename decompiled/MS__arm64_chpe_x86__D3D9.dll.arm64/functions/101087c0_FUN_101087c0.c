/*
 * FUN_101087c0 at 101087c0
 * undefined FUN_101087c0(void)
 * Address ranges: 101087c0-10108887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_101087c0(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (((*(uint *)(*(int *)(param_1 + -0x34) + 0xdd0) >> 2 & 1) == 0) &&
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
  uVar2 = FUN_1001ee80(param_1 + -0x40,param_2);
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return uVar2;
}

