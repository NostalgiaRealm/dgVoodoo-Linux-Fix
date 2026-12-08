/*
 * FUN_1006bdc0 at 1006bdc0
 * undefined FUN_1006bdc0(void)
 * Address ranges: 1006bdc0-1006bdf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006bdc0(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10067a10(*(int *)(param_1 + 4) + 0x20,&DAT_1009c5d0,0,local_10);
  return local_10[0];
}

