/*
 * FUN_10136aa0 at 10136aa0
 * undefined FUN_10136aa0(void)
 * Address ranges: 10136aa0-10136afb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10136aa0(void)

{
  undefined *puVar1;
  int iVar2;
  
  iVar2 = 0x20;
  puVar1 = &DAT_10176880;
  do {
    iVar2 = iVar2 + -1;
    FUN_10132740(*(undefined4 *)(puVar1 + -0x10));
    FUN_10132740(*(undefined4 *)(puVar1 + -0x1c));
    FUN_10132740(*(undefined4 *)(puVar1 + -0x28));
    puVar1 = puVar1 + -0x228;
  } while (iVar2 != 0);
  return;
}

