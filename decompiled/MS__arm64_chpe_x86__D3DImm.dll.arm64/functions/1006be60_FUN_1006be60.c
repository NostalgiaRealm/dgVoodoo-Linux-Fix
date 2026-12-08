/*
 * FUN_1006be60 at 1006be60
 * undefined FUN_1006be60(void)
 * Address ranges: 1006be60-1006be97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006be60(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10067a10(*(int *)(param_1 + 4) + 0x20,&DAT_1009c560,0,local_10);
  return local_10[0];
}

