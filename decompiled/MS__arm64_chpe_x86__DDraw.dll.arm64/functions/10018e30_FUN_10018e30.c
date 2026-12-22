/*
 * FUN_10018e30 at 10018e30
 * undefined FUN_10018e30(void)
 * Address ranges: 10018e30-10018eef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1
FUN_10018e30(int param_1,ulonglong param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined1 uVar1;
  
  if (*(char *)(param_1 + 0xc9) == '\0') {
    uVar1 = FUN_10015a30(param_1,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
  }
  else {
    FUN_100788b0(*(int *)(param_1 + -0x48),param_2,param_1 + -0x88);
    uVar1 = FUN_100152c8(param_1 + -0x88,param_2 & 0xffffffff,param_3,param_4,param_5,param_6);
    (*(code *)PTR_FUN_100c9100)(*(int *)(param_1 + -0x48) + 0x4a0);
  }
  return uVar1;
}

