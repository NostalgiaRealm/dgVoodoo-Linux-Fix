/*
 * FUN_10053110 at 10053110
 * undefined FUN_10053110(void)
 * Address ranges: 10053110-10053147
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10053110(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10045770(*(int *)(param_1 + 4) + 0x2c,&DAT_100b1a30,0,local_10);
  return local_10[0];
}

