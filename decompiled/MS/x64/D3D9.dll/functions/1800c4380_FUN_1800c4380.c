/*
 * FUN_1800c4380 at 1800c4380
 * undefined __fastcall FUN_1800c4380(longlong param_1)
 * Address ranges: 1800c4380-1800c43bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c4380(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      FUN_180032274(*(longlong **)(param_1 + 0x40 + uVar2 * 8),'\0');
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}

