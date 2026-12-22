/*
 * FUN_1800609e0 at 1800609e0
 * undefined __cdecl FUN_1800609e0(void)
 * Address ranges: 1800609e0-180060a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800609e0(void)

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
                    /* WARNING: Could not recover jumptable at 0x000180060a14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

