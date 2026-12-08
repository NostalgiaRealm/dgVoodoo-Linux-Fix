/*
 * FUN_1800fd3dc at 1800fd3dc
 * undefined __fastcall FUN_1800fd3dc(void)
 * Address ranges: 1800fd3dc-1800fd42c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800fd3dc(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  
  lVar1 = 0x20;
  puVar2 = &DAT_1801138d0;
  do {
    FUN_1800fc3d0((LPVOID)puVar2[-2]);
    FUN_1800fc3d0((LPVOID)puVar2[-4]);
    lVar1 = lVar1 + -1;
    puVar2 = puVar2 + -5;
  } while (lVar1 != 0);
  return;
}

