/*
 * FUN_100655c0 at 100655c0
 * undefined FUN_100655c0(void)
 * Address ranges: 100655c0-10065607
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100655c0(int param_1)

{
  ulonglong uVar1;
  undefined4 local_20 [4];
  
  local_20[0] = 0;
  uVar1 = FUN_10065c60(param_1 + 4,&DAT_1009c5d0,local_20,0);
  if ((uVar1 & 1) != 0) {
    FUN_10065410(param_1);
  }
  return local_20[0];
}

