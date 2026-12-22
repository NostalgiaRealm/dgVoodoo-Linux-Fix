/*
 * FUN_1800c2734 at 1800c2734
 * undefined __fastcall FUN_1800c2734(longlong param_1)
 * Address ranges: 1800c2734-1800c276f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800c2734(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  if (*(short *)(param_1 + 0x3c) != 0) {
    do {
      FUN_1800320f4(*(longlong **)(param_1 + 0x40 + uVar2 * 8),'\0');
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < *(ushort *)(param_1 + 0x3c));
  }
  *(undefined1 *)(param_1 + 0x3e) = 0;
  return;
}

