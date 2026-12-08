/*
 * FUN_180026238 at 180026238
 * undefined __fastcall FUN_180026238(longlong param_1)
 * Address ranges: 180026238-1800262a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180026238(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  puVar1 = *(undefined8 **)(param_1 + 0x668);
  if (puVar1 != (undefined8 *)0x0) {
    FUN_1800423d8(puVar1);
    FUN_18005d7d0(puVar1);
  }
  FUN_180023b40(param_1);
  lVar2 = 0;
  do {
    if (*(longlong *)(param_1 + 0x220 + lVar2 * 0x170) != 0) {
      FUN_180030428(param_1 + 0x148 + lVar2 * 0x170);
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 3);
  return;
}

