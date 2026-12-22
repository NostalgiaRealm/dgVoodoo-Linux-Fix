/*
 * FUN_18021db08 at 18021db08
 * undefined FUN_18021db08(void)
 * Address ranges: 18021db08-18021db53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18021db08(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  lVar2 = 0x20;
  puVar1 = &DAT_180247810;
  do {
    lVar2 = lVar2 + -1;
    FUN_18021c0c0(puVar1[-2]);
    FUN_18021c0c0(puVar1[-4]);
    puVar1 = puVar1 + -5;
  } while (lVar2 != 0);
  return;
}

