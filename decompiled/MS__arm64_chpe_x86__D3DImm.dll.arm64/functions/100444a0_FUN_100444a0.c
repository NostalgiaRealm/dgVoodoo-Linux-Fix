/*
 * FUN_100444a0 at 100444a0
 * undefined FUN_100444a0(void)
 * Address ranges: 100444a0-100444df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_100444a0(undefined8 param_1,ulonglong param_2,undefined4 param_3,undefined1 param_4,
                      undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  param_2 = param_2 & 0xffffffff;
  uVar1 = FUN_1007e930(param_3,4,param_5);
  puVar2 = (undefined4 *)param_2;
  *(undefined1 *)(puVar2 + 1) = param_4;
  *puVar2 = uVar1;
  *(undefined8 *)(puVar2 + 6) = 0xffffffffffffffff;
  *(undefined8 *)(puVar2 + 4) = 0xffffffffffffffff;
  return param_2 & 0xffffffff;
}

