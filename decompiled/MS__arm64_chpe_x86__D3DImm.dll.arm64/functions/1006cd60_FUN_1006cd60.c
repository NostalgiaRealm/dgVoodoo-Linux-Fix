/*
 * FUN_1006cd60 at 1006cd60
 * undefined FUN_1006cd60(void)
 * Address ranges: 1006cd60-1006cd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006cd60(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1005cbe0(*(int *)(param_1 + 4) + 0x9dc,&DAT_100a45f0,0,local_10,0);
  return local_10[0];
}

