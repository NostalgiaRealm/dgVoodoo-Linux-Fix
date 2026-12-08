/*
 * FUN_10052d00 at 10052d00
 * undefined FUN_10052d00(void)
 * Address ranges: 10052d00-10052d37
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052d00(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1003d650(*(int *)(param_1 + 4) + 0x44,&DAT_100b17e0,0,local_10);
  return local_10[0];
}

