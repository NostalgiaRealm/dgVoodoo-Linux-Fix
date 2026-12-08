/*
 * FUN_1400256e0 at 1400256e0
 * undefined __fastcall FUN_1400256e0(void)
 * Address ranges: 1400256e0-140025744
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400256e0(void)

{
  longlong lVar1;
  
  _DAT_14002e680 = &PTR_FUN_140028e88;
  if (DAT_14002eb00 != 0) {
    FUN_140012b80(0x14002e680);
    lVar1 = DAT_14002eb00;
    *(undefined8 *)(DAT_14002eb00 + 0x530) = 0;
    FUN_1400137b0(lVar1);
    DAT_14002eb00 = 0;
    _DAT_14002e690 = 0;
  }
  FUN_1400124d0((undefined8 *)&DAT_14002e680);
  return;
}

