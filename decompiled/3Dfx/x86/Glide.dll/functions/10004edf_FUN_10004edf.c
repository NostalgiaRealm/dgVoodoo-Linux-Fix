/*
 * FUN_10004edf at 10004edf
 * undefined __fastcall FUN_10004edf(int param_1)
 * Address ranges: 10004edf-10004f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004edf(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_10004e72(0x40);
  FUN_100051e0();
  uVar1 = 0;
  do {
    FUN_10004e72(uVar1);
    FUN_100051e0();
    lVar2 = FUN_10050ba0();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

