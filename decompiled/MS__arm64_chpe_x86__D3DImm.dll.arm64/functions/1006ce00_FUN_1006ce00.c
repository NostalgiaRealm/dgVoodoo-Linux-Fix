/*
 * FUN_1006ce00 at 1006ce00
 * undefined FUN_1006ce00(void)
 * Address ranges: 1006ce00-1006ce3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006ce00(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1005cbe0(*(int *)(param_1 + 4) + 0x9dc,&DAT_100a44a0,0,local_10,0);
  return local_10[0];
}

