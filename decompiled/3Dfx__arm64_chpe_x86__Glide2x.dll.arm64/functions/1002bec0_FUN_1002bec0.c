/*
 * FUN_1002bec0 at 1002bec0
 * undefined FUN_1002bec0(void)
 * Address ranges: 1002bec0-1002bfbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1002bec0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int *piVar1;
  
  piVar1 = (int *)(param_1 + 0x3160);
  FUN_1004f500(*piVar1,3,3);
  FUN_1002b040(*piVar1,param_2,1,param_5);
  FUN_1002b040(*piVar1,param_3,1,param_5);
  FUN_1002b040(*piVar1,param_4,1,param_5);
  **(int **)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x2c) + -3;
  *(int *)(*(int *)(*piVar1 + 0x28) + 4) = *(int *)(*piVar1 + 0x2c) + -2;
  *(int *)(*(int *)(*piVar1 + 0x28) + 8) = *(int *)(*piVar1 + 0x2c) + -1;
  *(int *)(*piVar1 + 0x28) = *(int *)(*piVar1 + 0x28) + 0xc;
  return;
}

