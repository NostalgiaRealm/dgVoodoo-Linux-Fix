/*
 * FUN_1006d800 at 1006d800
 * undefined FUN_1006d800(void)
 * Address ranges: 1006d800-1006d83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006d800(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1005cbe0(*(int *)(param_1 + 4) + 0x9dc,&DAT_100a44c0,0,local_10,0);
  return local_10[0];
}

