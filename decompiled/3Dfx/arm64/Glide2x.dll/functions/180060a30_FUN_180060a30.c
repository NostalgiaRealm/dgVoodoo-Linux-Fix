/*
 * FUN_180060a30 at 180060a30
 * undefined __cdecl FUN_180060a30(void)
 * Address ranges: 180060a30-180060a73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180060a30(void)

{
  ulonglong uVar1;
  byte bVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  uVar1 = currentel;
  bVar2 = DAT_7ffe0296;
  if ((uVar1 >> 2 & 3) != 0) {
    uVar1 = id_aa64isar0_el1;
    bVar2 = 1 < (uVar1 >> 0x14 & 0xf);
  }
  DAT_18006b840 = bVar2 | 0x80000000;
                    /* WARNING: Could not recover jumptable at 0x000180060a64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

