/*
 * FUN_10051b60 at 10051b60
 * undefined FUN_10051b60(void)
 * Address ranges: 10051b60-10051b97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10051b60(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1003d650(*(int *)(param_1 + 4) + 0x44,&DAT_100b1820,0,local_10);
  return local_10[0];
}

