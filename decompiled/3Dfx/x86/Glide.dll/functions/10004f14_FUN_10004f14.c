/*
 * FUN_10004f14 at 10004f14
 * undefined __fastcall FUN_10004f14(int param_1)
 * Address ranges: 10004f14-10004fac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004f14(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_10004ea7(0x40);
  FUN_10005210();
  uVar1 = 0;
  do {
    FUN_10004ea7(uVar1);
    FUN_10005210();
    lVar2 = FUN_10050e10();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

