/*
 * FUN_1800607d0 at 1800607d0
 * ulonglong __cdecl FUN_1800607d0(ulonglong param_1)
 * Address ranges: 1800607d0-1800607e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_1800607d0(ulonglong param_1)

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

