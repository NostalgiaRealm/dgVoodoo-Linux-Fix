/*
 * FUN_1800fd430 at 1800fd430
 * undefined __fastcall FUN_1800fd430(void)
 * Address ranges: 1800fd430-1800fd48c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fd430(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = 0x20;
  puVar2 = &DAT_1801183e0;
  do {
    FUN_1800fc3d0((LPVOID)puVar2[-2]);
    FUN_1800fc3d0((LPVOID)puVar2[-4]);
    FUN_1800fc3d0((LPVOID)puVar2[-6]);
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + -0x4b;
  } while (lVar1 != 0);
  return;
}

