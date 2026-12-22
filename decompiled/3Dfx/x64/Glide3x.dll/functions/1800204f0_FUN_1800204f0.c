/*
 * FUN_1800204f0 at 1800204f0
 * undefined8 * __fastcall FUN_1800204f0(undefined8 * param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 1800204f0-180020591
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_1800204f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined4 *)(param_1 + 3) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x604) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3022) = 0;
  FUN_18005f9f0((undefined1 *)(param_1 + 4),0,0x1000);
  FUN_18005f9f0((undefined1 *)(param_1 + 0x204),0,0x1000);
  FUN_18005f9f0((undefined1 *)(param_1 + 0x404),0,0x1000);
  param_1[0x605] = param_2;
  *param_1 = &PTR_FUN_180063818;
  *(undefined4 *)(param_1 + 0x606) = 0x1000;
  param_1[0x607] = 0;
  return param_1;
}

