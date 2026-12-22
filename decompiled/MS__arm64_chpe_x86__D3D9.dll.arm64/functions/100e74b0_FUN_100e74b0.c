/*
 * FUN_100e74b0 at 100e74b0
 * undefined FUN_100e74b0(void)
 * Address ranges: 100e74b0-100e74df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100e74b0(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + param_2 * 0x10) * 4 + 0x88);
  FUN_10102ce8(*puVar1);
  *puVar1 = 0;
  return;
}

