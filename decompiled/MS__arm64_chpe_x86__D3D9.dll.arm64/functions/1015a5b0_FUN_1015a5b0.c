/*
 * FUN_1015a5b0 at 1015a5b0
 * undefined FUN_1015a5b0(void)
 * Address ranges: 1015a5b0-1015a603
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015a5b0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_10196370;
  do {
    iVar2 = iVar2 + -1;
    FUN_10156270(puVar1[-3]);
    FUN_10156270(puVar1[-6]);
    puVar1 = puVar1 + -8;
  } while (iVar2 != 0);
  return;
}

