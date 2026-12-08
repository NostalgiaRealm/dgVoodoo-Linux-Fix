/*
 * FUN_100528d0 at 100528d0
 * undefined FUN_100528d0(void)
 * Address ranges: 100528d0-10052907
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100528d0(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_1003d650(*(int *)(param_1 + 4) + 0x44,&DAT_100b1850,0,local_10);
  return local_10[0];
}

