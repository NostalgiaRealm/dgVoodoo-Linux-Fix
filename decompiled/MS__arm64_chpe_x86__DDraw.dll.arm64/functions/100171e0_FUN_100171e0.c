/*
 * FUN_100171e0 at 100171e0
 * undefined FUN_100171e0(void)
 * Address ranges: 100171e0-1001729f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_100171e0(int param_1,ulonglong param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0xc9) == '\0') {
    uVar1 = FUN_10013e10(param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_1006e9a0(*(int *)(param_1 + -0x48),param_2,param_1 + -0x88);
    uVar1 = FUN_100136a8(param_1 + -0x88,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
    (*(code *)PTR_FUN_100ba0f0)(*(int *)(param_1 + -0x48) + 0x4a0);
  }
  return uVar1;
}

