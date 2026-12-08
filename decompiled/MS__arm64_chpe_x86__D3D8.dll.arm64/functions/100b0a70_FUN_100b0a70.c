/*
 * FUN_100b0a70 at 100b0a70
 * undefined FUN_100b0a70(void)
 * Address ranges: 100b0a70-100b0a9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b0a70(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + param_2 * 0x10 + 0x22) * 4);
  FUN_100be638(*puVar1);
  *puVar1 = 0;
  return;
}

