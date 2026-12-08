/*
 * FUN_140010eb0 at 140010eb0
 * undefined __fastcall FUN_140010eb0(longlong * param_1)
 * Address ranges: 140010eb0-140010ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010eb0(longlong *param_1)

{
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_1400137b0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

