/*
 * FUN_18021c6a8 at 18021c6a8
 * undefined FUN_18021c6a8(void)
 * Address ranges: 18021c6a8-18021c6bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18021c6a8(ulonglong param_1)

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

