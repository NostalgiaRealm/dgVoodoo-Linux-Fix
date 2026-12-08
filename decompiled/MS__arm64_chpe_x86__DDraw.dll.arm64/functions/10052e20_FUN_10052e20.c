/*
 * FUN_10052e20 at 10052e20
 * undefined FUN_10052e20(void)
 * Address ranges: 10052e20-10052e57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10052e20(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10045770(*(int *)(param_1 + 4) + 0x2c,&DAT_100b18d0,0,local_10);
  return local_10[0];
}

