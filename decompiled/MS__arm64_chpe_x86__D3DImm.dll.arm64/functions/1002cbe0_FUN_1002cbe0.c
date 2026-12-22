/*
 * FUN_1002cbe0 at 1002cbe0
 * undefined FUN_1002cbe0(void)
 * Address ranges: 1002cbe0-1002cc6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002cbe0(int *param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  int iVar1;
  
  *(undefined8 *)(*param_1 + param_2 * 0x158) = param_3;
  FUN_10089700(*param_1 + param_2 * 0x158 + 8,param_4,0x148);
  iVar1 = FUN_100894d0(0x148);
  if (iVar1 != 0) {
    FUN_10089700(iVar1,param_4,0x148);
  }
  *(int *)(*param_1 + param_2 * 0x158 + 0x150) = iVar1;
  return;
}

