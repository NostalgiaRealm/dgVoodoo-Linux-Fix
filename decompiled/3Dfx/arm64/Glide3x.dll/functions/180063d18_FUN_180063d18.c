/*
 * FUN_180063d18 at 180063d18
 * ulonglong __cdecl FUN_180063d18(ulonglong param_1)
 * Address ranges: 180063d18-180063d2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180063d18(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (0x60 < (int)uVar2) {
    uVar1 = uVar2 - 0x20;
    if (0x7a < (int)uVar2) {
      uVar1 = uVar2;
    }
    param_1 = (ulonglong)uVar1;
  }
  return param_1;
}

