/*
 * FUN_10038b20 at 10038b20
 * undefined FUN_10038b20(void)
 * Address ranges: 10038b20-10038bb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10038b20(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100c04fc;
  param_1[4] = &PTR_FUN_100c04a8;
  puVar1 = (undefined8 *)(param_1 + 0x59);
  param_1[0xe] = &PTR_FUN_100c0484;
  param_1[0x55] = &PTR_FUN_100c0428;
  FUN_1009ed30(*(undefined4 *)puVar1);
  *puVar1 = 0;
  param_1[0x5b] = 0;
  FUN_1009ed30(param_1[0x5c]);
  FUN_1009ed30(*(undefined4 *)puVar1);
  FUN_10001390(param_1 + 0x56);
  FUN_1003ca60(param_1);
  return;
}

