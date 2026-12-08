/*
 * FUN_1006a000 at 1006a000
 * undefined FUN_1006a000(void)
 * Address ranges: 1006a000-1006a03b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1006a000(int param_1)

{
  undefined4 local_10 [4];
  
  local_10[0] = 0;
  FUN_10059120(*(int *)(param_1 + 4) + 0x9dc,&DAT_1009c490,0,local_10,0);
  return local_10[0];
}

