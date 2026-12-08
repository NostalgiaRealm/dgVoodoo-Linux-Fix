/*
 * FUN_1802246f8 at 1802246f8
 * undefined FUN_1802246f8(void)
 * Address ranges: 1802246f8-180224743
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802246f8(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  puVar1 = &DAT_18024e850;
  do {
    lVar2 = lVar2 + -1;
    FUN_180222cb8(puVar1[-2]);
    FUN_180222cb8(puVar1[-4]);
    puVar1 = puVar1 + -5;
  } while (lVar2 != 0);
  return;
}

