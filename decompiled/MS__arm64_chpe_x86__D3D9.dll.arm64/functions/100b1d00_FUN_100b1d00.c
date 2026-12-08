/*
 * FUN_100b1d00 at 100b1d00
 * undefined FUN_100b1d00(void)
 * Address ranges: 100b1d00-100b1dbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100b1d00(int param_1,ulonglong param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0xc9) == '\0') {
    uVar1 = FUN_100ae8a0(param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_1010fa90(*(int *)(param_1 + -0x48),param_2,param_1 + -0x88);
    uVar1 = FUN_100ae138(param_1 + -0x88,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
    (*(code *)PTR_FUN_1016d0c0)(*(int *)(param_1 + -0x48) + 0x4a0);
  }
  return uVar1;
}

