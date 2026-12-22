/*
 * FUN_10001400 at 10001400
 * undefined FUN_10001400(void)
 * Address ranges: 10001400-1000143b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001400(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = &DAT_10195f70;
  iVar2 = 0x20;
  do {
    *(undefined8 *)(puVar1 + 8) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 0x20;
  } while (iVar2 != 0);
  FUN_10156290(FUN_1015a5b0);
  return;
}

