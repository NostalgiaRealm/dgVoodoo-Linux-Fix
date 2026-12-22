/*
 * FUN_100c2f10 at 100c2f10
 * undefined FUN_100c2f10(void)
 * Address ranges: 100c2f10-100c2f3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c2f10(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + (param_3 + param_2 * 0x10) * 4 + 0x88);
  FUN_100d4c28(*puVar1);
  *puVar1 = 0;
  return;
}

