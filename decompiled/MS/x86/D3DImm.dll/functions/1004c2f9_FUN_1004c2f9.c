/*
 * FUN_1004c2f9 at 1004c2f9
 * undefined __fastcall FUN_1004c2f9(undefined4 * param_1)
 * Address ranges: 1004c2f9-1004c356
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004c2f9(undefined4 *param_1)

{
  uint uVar1;
  
  if (*(void **)(param_1[0x20] + 0xc) != (void *)0x0) {
    FUN_10049591(*(void **)(param_1[0x20] + 0xc),(int)param_1);
  }
  FUN_1004c079((int)param_1);
  uVar1 = 0;
  do {
    if ((undefined4 *)param_1[uVar1 * 7 + 9] != (undefined4 *)0x0) {
      FUN_1004c185((int)(param_1 + uVar1 * 7 + 3),(undefined4 *)param_1[uVar1 * 7 + 9]);
      param_1[uVar1 * 7 + 9] = 0;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  FUN_1004c056(param_1);
  FUN_1005c92c(param_1);
  return;
}

