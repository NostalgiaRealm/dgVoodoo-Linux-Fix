/*
 * FUN_10004b91 at 10004b91
 * undefined __fastcall FUN_10004b91(int param_1)
 * Address ranges: 10004b91-10004c29
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_10004b91(int param_1)

{
  uint uVar1;
  longlong lVar2;
  
  FUN_10004b24(0x40);
  FUN_10004e90();
  uVar1 = 0;
  do {
    FUN_10004b24(uVar1);
    FUN_10004e90();
    lVar2 = FUN_10050820();
    *(char *)(uVar1 + param_1) = (char)lVar2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  return;
}

