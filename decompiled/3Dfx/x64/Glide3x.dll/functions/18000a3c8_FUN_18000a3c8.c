/*
 * FUN_18000a3c8 at 18000a3c8
 * undefined __fastcall FUN_18000a3c8(longlong * param_1, byte param_2)
 * Address ranges: 18000a3c8-18000a401
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a3c8(longlong *param_1,byte param_2)

{
  if (*(uint *)(param_1[0x661] + 0x168) != (uint)param_2) {
    *(uint *)(param_1[0x661] + 0x168) = (uint)param_2;
    (**(code **)(*param_1 + 0x2e0))(param_1);
    *(undefined1 *)((longlong)param_1 + 0x2c7c) = 1;
  }
  return;
}

