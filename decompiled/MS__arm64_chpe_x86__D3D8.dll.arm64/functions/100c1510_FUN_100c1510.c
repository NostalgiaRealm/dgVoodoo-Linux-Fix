/*
 * FUN_100c1510 at 100c1510
 * undefined FUN_100c1510(void)
 * Address ranges: 100c1510-100c158f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_100c1510(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  FUN_100014c0(param_1,param_2);
  *(undefined8 *)(param_1 + 0x1d) = 0;
  puVar1 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    puVar1 = param_1 + 0x1c;
  }
  param_1[0x1f] = puVar1;
  *param_1 = &DAT_10149308;
  param_1[0x18] = &PTR_FUN_101482d0;
  param_1[0x1c] = &PTR_FUN_101492c8;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x22] = 0;
  return param_1;
}

