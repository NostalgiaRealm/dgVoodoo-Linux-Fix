/*
 * FUN_10004bca at 10004bca
 * undefined __fastcall FUN_10004bca(int param_1)
 * Address ranges: 10004bca-10004c62
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004bca(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_10004b5d(0x40);
  FUN_10004ed0();
  uVar1 = 0;
  do {
    FUN_10004b5d(uVar1);
    FUN_10004ed0();
    lVar2 = FUN_10050a90();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

