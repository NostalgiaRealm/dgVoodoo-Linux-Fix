/*
 * FUN_1002df9b at 1002df9b
 * undefined __fastcall FUN_1002df9b(int param_1)
 * Address ranges: 1002df9b-1002e033
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002df9b(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_1002df2e(0x40);
  FUN_1002f1c0();
  uVar1 = 0;
  do {
    FUN_1002df2e(uVar1);
    FUN_1002f1c0();
    lVar2 = FUN_10056ac0();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

