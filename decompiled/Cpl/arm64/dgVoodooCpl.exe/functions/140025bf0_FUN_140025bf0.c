/*
 * FUN_140025bf0 at 140025bf0
 * ulonglong __cdecl FUN_140025bf0(ulonglong param_1)
 * Address ranges: 140025bf0-140025c07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140025bf0(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = (uint)param_1;
  if (0x40 < (int)uVar2) {
    uVar1 = uVar2 + 0x20;
    if (0x5a < (int)uVar2) {
      uVar1 = uVar2;
    }
    param_1 = (ulonglong)uVar1;
  }
  return param_1;
}

