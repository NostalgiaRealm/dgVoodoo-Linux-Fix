/*
 * FUN_1800fad1c at 1800fad1c
 * undefined __fastcall FUN_1800fad1c(void)
 * Address ranges: 1800fad1c-1800fad6c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fad1c(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = 0x20;
  puVar2 = &DAT_1801106d0;
  do {
    FUN_1800f9cf0((LPVOID)puVar2[-2]);
    FUN_1800f9cf0((LPVOID)puVar2[-4]);
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + -5;
  } while (lVar1 != 0);
  return;
}

