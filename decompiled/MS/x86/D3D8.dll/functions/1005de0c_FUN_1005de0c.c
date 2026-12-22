/*
 * FUN_1005de0c at 1005de0c
 * undefined __fastcall FUN_1005de0c(int * param_1)
 * Address ranges: 1005de0c-1005de34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1005de0c(int *param_1)

{
  uint uVar1;
  
  FUN_100aedcc(param_1,0,0xb0);
  uVar1 = 0;
  do {
    *(undefined1 *)(param_1 + uVar1 * 2 + 5) = 0xff;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x11);
  param_1[1] = 3;
  return;
}

