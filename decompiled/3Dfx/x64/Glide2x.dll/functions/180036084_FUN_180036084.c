/*
 * FUN_180036084 at 180036084
 * undefined __fastcall FUN_180036084(uint * param_1)
 * Address ranges: 180036084-1800360ea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036084(uint *param_1)

{
  FUN_180026a28((longlong)param_1,*(LPCVOID *)(param_1 + 0x18));
  (**(code **)(**(longlong **)(param_1 + 0x5e) + 0x10))();
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  (**(code **)(**(longlong **)(param_1 + 0x5c) + 0x10))();
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  FUN_180035efc((longlong)param_1);
  FUN_180035abc(param_1);
  FUN_1800357c4(param_1);
  FUN_180035d60(param_1);
  return;
}

