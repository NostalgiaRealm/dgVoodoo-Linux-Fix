/*
 * FUN_18007d7ac at 18007d7ac
 * undefined __fastcall FUN_18007d7ac(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18007d7ac-18007d819
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18007d7ac(undefined8 param_1,longlong *param_2,longlong param_3)

{
  if ((*(byte *)(param_3 + 0x28) & 1) != 0) {
    FUN_1800ec570(*(int *)(param_3 + 0x20),param_2);
  }
  if ((*(byte *)(param_3 + 0x28) & 4) != 0) {
    FUN_1800ec570(*(int *)(param_3 + 0x20),param_2);
  }
  return;
}

