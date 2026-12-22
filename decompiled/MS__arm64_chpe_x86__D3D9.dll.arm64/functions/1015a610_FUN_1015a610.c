/*
 * FUN_1015a610 at 1015a610
 * undefined FUN_1015a610(void)
 * Address ranges: 1015a610-1015a677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1015a610(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_1019a980;
  do {
    iVar2 = iVar2 + -1;
    FUN_10156270(*(undefined4 *)(puVar1 + -0x10));
    FUN_10156270(*(undefined4 *)(puVar1 + -0x1c));
    FUN_10156270(*(undefined4 *)(puVar1 + -0x28));
    puVar1 = puVar1 + -0x230;
  } while (iVar2 != 0);
  return;
}

