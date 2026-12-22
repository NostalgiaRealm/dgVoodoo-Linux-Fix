/*
 * FUN_1004ee70 at 1004ee70
 * undefined FUN_1004ee70(void)
 * Address ranges: 1004ee70-1004eedb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1004ee70(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &DAT_100a4960;
  param_1[0x5f6] = &PTR_FUN_100a495c;
  puVar1 = (undefined8 *)(param_1 + 0x5f7);
  FUN_100895e0(*(undefined4 *)puVar1);
  *puVar1 = 0;
  param_1[0x5f9] = 0;
  FUN_10001410(puVar1);
  FUN_10054860(param_1);
  return;
}

