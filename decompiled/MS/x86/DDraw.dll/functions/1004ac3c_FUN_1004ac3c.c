/*
 * FUN_1004ac3c at 1004ac3c
 * undefined __fastcall FUN_1004ac3c(int param_1)
 * Address ranges: 1004ac3c-1004ac5c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004ac3c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1004aa64(FUN_1004ad11);
  if ((char)uVar1 == '\0') {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}

