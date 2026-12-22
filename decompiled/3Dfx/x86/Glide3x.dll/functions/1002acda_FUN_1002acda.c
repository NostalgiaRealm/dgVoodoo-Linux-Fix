/*
 * FUN_1002acda at 1002acda
 * undefined __fastcall FUN_1002acda(int param_1)
 * Address ranges: 1002acda-1002ad72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002acda(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_1002ac6d(0x40);
  FUN_1002be70();
  uVar1 = 0;
  do {
    FUN_1002ac6d(uVar1);
    FUN_1002be70();
    lVar2 = FUN_10053770();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

