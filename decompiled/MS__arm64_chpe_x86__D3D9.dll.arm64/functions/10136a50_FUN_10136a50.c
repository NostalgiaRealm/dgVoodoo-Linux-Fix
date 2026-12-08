/*
 * FUN_10136a50 at 10136a50
 * undefined FUN_10136a50(void)
 * Address ranges: 10136a50-10136a97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10136a50(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_10172370;
  do {
    iVar2 = iVar2 + -1;
    FUN_10132740(puVar1[-3]);
    FUN_10132740(puVar1[-6]);
    puVar1 = puVar1 + -8;
  } while (iVar2 != 0);
  return;
}

