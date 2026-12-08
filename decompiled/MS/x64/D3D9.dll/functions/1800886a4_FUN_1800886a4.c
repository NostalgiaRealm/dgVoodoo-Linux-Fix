/*
 * FUN_1800886a4 at 1800886a4
 * undefined __fastcall FUN_1800886a4(undefined8 param_1, longlong * param_2, longlong param_3)
 * Address ranges: 1800886a4-180088717
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800886a4(undefined8 param_1,longlong *param_2,longlong param_3)

{
  if ((*(byte *)(param_3 + 0x28) & 8) != 0) {
    FUN_1800ee964(*(int *)(param_3 + 0x20),param_2);
  }
  if ((*(byte *)(param_3 + 0x28) & 0x10) != 0) {
    FUN_1800ee964(*(int *)(param_3 + 0x20),param_2);
  }
  return;
}

