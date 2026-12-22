/*
 * FUN_100736fa at 100736fa
 * undefined __fastcall FUN_100736fa(int * param_1)
 * Address ranges: 100736fa-10073727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100736fa(int *param_1)

{
  uint uVar1;
  
  FUN_100d150c(param_1,0,0x254);
  uVar1 = 0;
  do {
    *(undefined1 *)(param_1 + uVar1 * 2 + 5) = 0xff;
    *(undefined1 *)((int)param_1 + uVar1 * 8 + 0x19) = 0xff;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x40);
  param_1[1] = 4;
  return;
}

