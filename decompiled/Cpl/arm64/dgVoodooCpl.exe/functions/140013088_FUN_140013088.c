/*
 * FUN_140013088 at 140013088
 * undefined __cdecl FUN_140013088(longlong * param_1)
 * Address ranges: 140013088-1400130c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_140013088(longlong *param_1)

{
  if (param_1[0x90] != 0) {
    (**(code **)(*param_1 + 0x18))();
    FUN_1400150b8(param_1[0x90]);
    param_1[0x90] = 0;
    param_1[2] = 0;
  }
  return;
}

