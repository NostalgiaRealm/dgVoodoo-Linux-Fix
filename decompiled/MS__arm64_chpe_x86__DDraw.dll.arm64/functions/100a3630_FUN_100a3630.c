/*
 * FUN_100a3630 at 100a3630
 * undefined FUN_100a3630(void)
 * Address ranges: 100a3630-100a3697
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100a3630(void)

{
  undefined8 *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_100d1750;
  do {
    iVar2 = iVar2 + -1;
    FUN_1009ed30(*(undefined4 *)(puVar1 + -2));
    FUN_1009ed30(*(undefined4 *)((int)puVar1 + -0x1c));
    FUN_1009ed30(*(undefined4 *)(puVar1 + -5));
    puVar1 = puVar1 + -0x46;
  } while (iVar2 != 0);
  return;
}

