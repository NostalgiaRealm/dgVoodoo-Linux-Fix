/*
 * FUN_10001440 at 10001440
 * undefined FUN_10001440(void)
 * Address ranges: 10001440-100014c3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10001440(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = &DAT_10196380;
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
  FUN_10156290(FUN_1015a610);
  return;
}

