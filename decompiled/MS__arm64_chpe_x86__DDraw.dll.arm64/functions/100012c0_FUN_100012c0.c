/*
 * FUN_100012c0 at 100012c0
 * undefined FUN_100012c0(void)
 * Address ranges: 100012c0-10001343
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100012c0(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_100cd150;
  iVar2 = 0x20;
  do {
    *(undefined8 *)(puVar1 + 0x59) = 0;
    *(undefined8 *)(puVar1 + 0x5b) = 0;
    *(undefined8 *)(puVar1 + 0x5d) = 0;
    *(undefined8 *)(puVar1 + 0x5f) = 0;
    *(undefined8 *)(puVar1 + 0x61) = 0;
    *(undefined8 *)(puVar1 + 99) = 0;
    puVar1[0x65] = 0;
    *(undefined8 *)(puVar1 + 0x82) = 0;
    *(undefined8 *)(puVar1 + 0x84) = 0;
    *(undefined8 *)(puVar1 + 0x86) = 0;
    *(undefined8 *)(puVar1 + 0x88) = 0;
    puVar1[0x8a] = 0;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + 0x8c;
  } while (iVar2 != 0);
  FUN_1009ed50(FUN_100a3630);
  return;
}

