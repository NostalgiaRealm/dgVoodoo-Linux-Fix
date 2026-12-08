/*
 * FUN_1002ab4d at 1002ab4d
 * undefined __fastcall FUN_1002ab4d(int param_1)
 * Address ranges: 1002ab4d-1002abe5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002ab4d(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_1002aae0(0x40);
  FUN_1002bd00();
  uVar1 = 0;
  do {
    FUN_1002aae0(uVar1);
    FUN_1002bd00();
    lVar2 = FUN_10053440();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

