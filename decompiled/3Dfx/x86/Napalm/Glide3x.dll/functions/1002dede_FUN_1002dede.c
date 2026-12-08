/*
 * FUN_1002dede at 1002dede
 * undefined __fastcall FUN_1002dede(int param_1)
 * Address ranges: 1002dede-1002df76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002dede(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_1002de71(0x40);
  FUN_1002f120();
  uVar1 = 0;
  do {
    FUN_1002de71(uVar1);
    FUN_1002f120();
    lVar2 = FUN_10056850();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

