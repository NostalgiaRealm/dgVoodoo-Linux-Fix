/*
 * FUN_101225f0 at 101225f0
 * undefined FUN_101225f0(void)
 * Address ranges: 101225f0-10122657
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101225f0(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_1015cdc0;
  do {
    iVar2 = iVar2 + -1;
    FUN_1011e2b0(*(undefined4 *)(puVar1 + -0x10));
    FUN_1011e2b0(*(undefined4 *)(puVar1 + -0x1c));
    FUN_1011e2b0(*(undefined4 *)(puVar1 + -0x28));
    puVar1 = puVar1 + -0x230;
  } while (iVar2 != 0);
  return;
}

