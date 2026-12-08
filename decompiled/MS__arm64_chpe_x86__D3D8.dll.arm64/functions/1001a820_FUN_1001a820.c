/*
 * FUN_1001a820 at 1001a820
 * undefined FUN_1001a820(void)
 * Address ranges: 1001a820-1001a863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001a820(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_10033d70(param_1);
  *(bool *)(param_1 + 0x27) = iVar1 != 0;
  if (iVar1 == 0) {
    FUN_10033ad8(param_1,0);
  }
  return;
}

