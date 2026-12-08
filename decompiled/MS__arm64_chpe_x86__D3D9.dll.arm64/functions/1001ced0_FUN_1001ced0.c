/*
 * FUN_1001ced0 at 1001ced0
 * undefined FUN_1001ced0(void)
 * Address ranges: 1001ced0-1001cf17
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001ced0(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (iVar1 == 0) {
    iVar1 = **(int **)(*(int *)(param_1 + 0x18) + 0xd94);
  }
  FUN_1001ff08(iVar1,param_1,param_3,param_4,0,0,0,0);
  return;
}

