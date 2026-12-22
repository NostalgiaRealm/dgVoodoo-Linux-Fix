/*
 * FUN_18002fc5c at 18002fc5c
 * undefined8 * __fastcall FUN_18002fc5c(undefined8 * param_1, undefined8 param_2, undefined8 param_3, undefined4 param_4)
 * Address ranges: 18002fc5c-18002fd3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 *
FUN_18002fc5c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  param_1[1] = param_2;
  param_1[2] = param_3;
  *(undefined4 *)(param_1 + 3) = param_4;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined2 *)(param_1 + 0x604) = 0;
  *(undefined1 *)((longlong)param_1 + 0x3022) = 0;
  FUN_18005c884((undefined1 *)(param_1 + 4),0,0x1000);
  FUN_18005c884((undefined1 *)(param_1 + 0x204),0,0x1000);
  FUN_18005c884((undefined1 *)(param_1 + 0x404),0,0x1000);
  param_1[0x605] = param_2;
  *param_1 = &PTR_FUN_180062998;
  param_1[0x624] = 0;
  param_1[0x625] = 0;
  param_1[0x626] = 0;
  param_1[0x627] = 0;
  FUN_18005c884((undefined1 *)(param_1 + 0x606),0,0x78);
  FUN_18005c884((undefined1 *)(param_1 + 0x615),0,0x78);
  return param_1;
}

