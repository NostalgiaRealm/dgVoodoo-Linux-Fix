/*
 * FUN_1002b4de at 1002b4de
 * undefined __fastcall FUN_1002b4de(int * param_1)
 * Address ranges: 1002b4de-1002b502
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1002b4de(int *param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_1[1] != 0) {
    do {
      if ((*(byte *)(*param_1 + 0x18 + uVar1 * 0x20) & 2) != 0) {
        *(undefined1 *)(*param_1 + 0x1c + uVar1 * 0x20) = 1;
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)param_1[1]);
  }
  return;
}

