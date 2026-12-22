/*
 * FUN_10082a4a at 10082a4a
 * undefined __fastcall FUN_10082a4a(int param_1)
 * Address ranges: 10082a4a-10082a72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10082a4a(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(short *)(param_1 + 0x30) != 0) {
    do {
      FUN_10025907(*(void **)(param_1 + 0x38 + uVar1 * 4),0);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(param_1 + 0x30));
  }
  *(undefined1 *)(param_1 + 0x32) = 0;
  return;
}

