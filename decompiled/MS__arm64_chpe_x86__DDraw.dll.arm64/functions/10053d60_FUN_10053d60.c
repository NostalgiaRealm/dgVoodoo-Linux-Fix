/*
 * FUN_10053d60 at 10053d60
 * undefined FUN_10053d60(void)
 * Address ranges: 10053d60-10053d97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10053d60(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10045770(*(int *)(param_1 + 4) + 0x2c,&DAT_100b1870,0,local_10);
  return local_10[0];
}

