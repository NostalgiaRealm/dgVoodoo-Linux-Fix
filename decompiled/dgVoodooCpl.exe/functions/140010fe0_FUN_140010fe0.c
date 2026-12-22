/*
 * FUN_140010fe0 at 140010fe0
 * undefined __fastcall FUN_140010fe0(longlong * param_1)
 * Address ranges: 140010fe0-14001101d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140010fe0(longlong *param_1)

{
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_1400139a0(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

