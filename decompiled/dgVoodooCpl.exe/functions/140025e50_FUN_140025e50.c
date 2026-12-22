/*
 * FUN_140025e50 at 140025e50
 * undefined __fastcall FUN_140025e50(void)
 * Address ranges: 140025e50-140025eb4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_140025e50(void)

{
  longlong lVar1;
  
  _DAT_14002eb10 = &PTR_FUN_140028e78;
  if (DAT_14002ef90 != 0) {
    FUN_140012d20(0x14002eb10);
    lVar1 = DAT_14002ef90;
    *(undefined8 *)(DAT_14002ef90 + 0x530) = 0;
    FUN_1400139a0(lVar1);
    DAT_14002ef90 = 0;
    _DAT_14002eb20 = 0;
  }
  FUN_1400126f0((undefined8 *)&DAT_14002eb10);
  return;
}

