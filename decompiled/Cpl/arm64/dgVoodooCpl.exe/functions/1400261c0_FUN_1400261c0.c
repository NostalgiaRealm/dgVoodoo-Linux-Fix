/*
 * FUN_1400261c0 at 1400261c0
 * undefined8 __cdecl FUN_1400261c0(undefined8 param_1)
 * Address ranges: 1400261c0-1400261fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1400261c0(undefined8 param_1)

{
  undefined8 uVar1;
  
  if (DAT_14002d2bc < DAT_14002d2b8) {
    *(undefined8 *)(DAT_14002d2b0 + (ulonglong)DAT_14002d2bc * 8) = param_1;
    DAT_14002d2bc = DAT_14002d2bc + 1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

