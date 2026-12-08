/*
 * FUN_1400255c0 at 1400255c0
 * undefined __fastcall FUN_1400255c0(void)
 * Address ranges: 1400255c0-140025613
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1400255c0(void)

{
  _DAT_14002e1e0 = &PTR_FUN_140028c10;
  if (DAT_14002e660 != 0) {
    FUN_140010fd0(0x14002e1e0);
    FUN_1400137b0(DAT_14002e660);
    DAT_14002e660 = 0;
    _DAT_14002e1f0 = 0;
  }
  FUN_1400124d0((undefined8 *)&DAT_14002e1e0);
  return;
}

