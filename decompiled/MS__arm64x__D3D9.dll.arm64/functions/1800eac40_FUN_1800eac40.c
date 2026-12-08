/*
 * FUN_1800eac40 at 1800eac40
 * undefined FUN_1800eac40(void)
 * Address ranges: 1800eac40-1800eac9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800eac40(longlong param_1,undefined8 param_2)

{
  func_0x000180222f30(param_1 + 0x20,0,0x660);
  *(undefined8 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x670) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x668) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x66c) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x660) = 0x7ff00000;
  *(undefined4 *)(param_1 + 0x664) = 0x7ff00000;
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x58))(*(longlong **)(param_1 + 0x688),param_2);
  return;
}

