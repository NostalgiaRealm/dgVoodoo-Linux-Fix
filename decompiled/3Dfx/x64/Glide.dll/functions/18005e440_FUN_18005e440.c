/*
 * FUN_18005e440 at 18005e440
 * undefined4 * __fastcall FUN_18005e440(undefined4 * param_1)
 * Address ranges: 18005e440-18005e4c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_18005e440(undefined4 *param_1)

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
  FUN_18005f964((undefined1 *)(param_1 + 0x32),0,0x140);
  return param_1;
}

