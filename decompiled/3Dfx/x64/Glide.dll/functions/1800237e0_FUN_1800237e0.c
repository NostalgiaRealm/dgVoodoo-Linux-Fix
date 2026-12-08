/*
 * FUN_1800237e0 at 1800237e0
 * undefined __fastcall FUN_1800237e0(longlong * param_1)
 * Address ranges: 1800237e0-180023860
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800237e0(longlong *param_1)

{
  FUN_180021268((longlong *)param_1[0x630]);
  *(undefined1 *)((longlong)param_1 + 0x2be5) = 1;
  *(undefined1 *)((longlong)param_1 + 0x2be3) = 1;
  *(float *)(param_1 + 0x565) = (float)*(uint *)(param_1 + 0x16);
  *(float *)((longlong)param_1 + 0x2b2c) = (float)*(uint *)((longlong)param_1 + 0xb4);
  param_1[0x561] = param_1[0x564];
  param_1[0x562] = param_1[0x565];
  param_1[0x563] = param_1[0x566];
  FUN_180036a58(param_1,(int *)((longlong)param_1 + 0x29a4));
  return;
}

