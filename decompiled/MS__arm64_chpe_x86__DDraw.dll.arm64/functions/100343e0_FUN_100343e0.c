/*
 * FUN_100343e0 at 100343e0
 * undefined FUN_100343e0(void)
 * Address ranges: 100343e0-10034473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100343e0(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  *param_1 = &PTR_FUN_100b246c;
  param_1[4] = &PTR_FUN_100b2418;
  puVar1 = (undefined8 *)(param_1 + 0x59);
  param_1[0xe] = &PTR_FUN_100b23f4;
  param_1[0x55] = &PTR_FUN_100b23f0;
  FUN_10091620(*(undefined4 *)puVar1);
  *puVar1 = 0;
  param_1[0x5b] = 0;
  FUN_10091620(param_1[0x5c]);
  FUN_10091620(*(undefined4 *)puVar1);
  FUN_100013a0(param_1 + 0x56);
  FUN_10037a50(param_1);
  return;
}

