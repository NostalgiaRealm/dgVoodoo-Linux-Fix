/*
 * FUN_1004c501 at 1004c501
 * undefined4 __fastcall FUN_1004c501(int param_1)
 * Address ranges: 1004c501-1004c51a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004c501(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x88760005;
  if (*(char *)(param_1 + 0xd1) == '\0') {
    *(undefined1 *)(param_1 + 0xd1) = 1;
    uVar1 = 0;
  }
  return uVar1;
}

