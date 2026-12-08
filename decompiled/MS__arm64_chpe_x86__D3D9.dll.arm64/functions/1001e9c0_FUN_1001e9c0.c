/*
 * FUN_1001e9c0 at 1001e9c0
 * undefined FUN_1001e9c0(void)
 * Address ranges: 1001e9c0-1001ea9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1001e9c0(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if ((*(uint *)(*(int *)(param_1 + 4) + 0xb8) >> 0xb & 1) != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x18) + 0xdd0) >> 2 & 1) == 0) &&
       (*(int *)(DAT_10176b54 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_1016d120)(DAT_10176b54);
      if (iVar2 == 0) {
        FUN_10007280(0);
      }
    }
    uVar3 = FUN_1001e5a0(param_1,0);
    if (bVar1) {
      (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
    }
    else {
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

