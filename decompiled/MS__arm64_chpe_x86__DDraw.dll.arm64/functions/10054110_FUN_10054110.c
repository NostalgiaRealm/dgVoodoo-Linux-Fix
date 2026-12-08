/*
 * FUN_10054110 at 10054110
 * undefined FUN_10054110(void)
 * Address ranges: 10054110-10054147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10054110(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10045770(*(int *)(param_1 + 4) + 0x2c,&DAT_100b1890,0,local_10);
  return local_10[0];
}

