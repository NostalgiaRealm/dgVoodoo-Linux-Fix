/*
 * FUN_1006c060 at 1006c060
 * undefined FUN_1006c060(void)
 * Address ranges: 1006c060-1006c097
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006c060(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10067a10(*(int *)(param_1 + 4) + 0x20,&DAT_1009c570,0,local_10);
  return local_10[0];
}

