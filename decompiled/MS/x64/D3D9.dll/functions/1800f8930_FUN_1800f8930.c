/*
 * FUN_1800f8930 at 1800f8930
 * undefined4 * __fastcall FUN_1800f8930(undefined4 * param_1)
 * Address ranges: 1800f8930-1800f89b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_1800f8930(undefined4 *param_1)

{
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x10] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  *(undefined1 *)(param_1 + 0x90) = 1;
  *(undefined1 *)((longlong)param_1 + 0x241) = 0;
  *(undefined1 *)((longlong)param_1 + 0x242) = 0;
  *(undefined1 *)((longlong)param_1 + 0x243) = 0;
  FUN_1800fa68c((undefined1 *)(param_1 + 0x32),0,0x140);
  return param_1;
}

