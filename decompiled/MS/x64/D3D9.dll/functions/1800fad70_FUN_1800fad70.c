/*
 * FUN_1800fad70 at 1800fad70
 * undefined __fastcall FUN_1800fad70(void)
 * Address ranges: 1800fad70-1800fadcc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fad70(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = 0x20;
  puVar2 = &DAT_1801152e0;
  do {
    FUN_1800f9cf0((LPVOID)puVar2[-2]);
    FUN_1800f9cf0((LPVOID)puVar2[-4]);
    FUN_1800f9cf0((LPVOID)puVar2[-6]);
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + -0x4c;
  } while (lVar1 != 0);
  return;
}

