/*
 * FUN_140025de0 at 140025de0
 * undefined __fastcall FUN_140025de0(void)
 * Address ranges: 140025de0-140025e44
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025de0(void)

{
  longlong lVar1;
  
  _DAT_14002e680 = &PTR_FUN_140028e78;
  if (DAT_14002eb00 != 0) {
    FUN_140012d20(0x14002e680);
    lVar1 = DAT_14002eb00;
    *(undefined8 *)(DAT_14002eb00 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    DAT_14002eb00 = 0;
    _DAT_14002e690 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002e680);
  return;
}

