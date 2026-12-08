/*
 * FUN_100ea550 at 100ea550
 * undefined FUN_100ea550(void)
 * Address ranges: 100ea550-100ea62f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100ea550(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0x8876086c;
  if (param_2 != 0) {
    if (((*(uint *)(*(int *)(param_1 + 0x120) + 0xdd0) >> 2 & 1) == 0) &&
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
    iVar2 = 0;
    if (param_1 != 0) {
      iVar2 = param_1 + 8;
    }
    uVar3 = FUN_1000dea0(*(int *)(param_1 + 0x120),iVar2,param_2 + -0x5c);
    if (bVar1) {
      (*(code *)PTR_FUN_1016d0c0)(DAT_10176b54);
    }
    else {
      *(undefined4 *)(DAT_10176b54 + 0x1c) = 0;
    }
  }
  return uVar3;
}

