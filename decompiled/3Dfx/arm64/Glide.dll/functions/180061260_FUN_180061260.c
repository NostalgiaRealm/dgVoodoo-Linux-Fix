/*
 * FUN_180061260 at 180061260
 * undefined __cdecl FUN_180061260(void)
 * Address ranges: 180061260-1800612a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180061260(void)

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
  DAT_18006c840 = bVar2 | 0x80000000;
                    /* WARNING: Could not recover jumptable at 0x000180061294. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

