/*
 * FUN_18008764c at 18008764c
 * undefined __fastcall FUN_18008764c(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 18008764c-1800876bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18008764c(undefined8 param_1,longlong *param_2,longlong param_3)

{
  if ((*(byte *)(param_3 + 0x28) & 8) != 0) {
    FUN_1800ec570(*(int *)(param_3 + 0x20),param_2);
  }
  if ((*(byte *)(param_3 + 0x28) & 0x10) != 0) {
    FUN_1800ec570(*(int *)(param_3 + 0x20),param_2);
  }
  return;
}

