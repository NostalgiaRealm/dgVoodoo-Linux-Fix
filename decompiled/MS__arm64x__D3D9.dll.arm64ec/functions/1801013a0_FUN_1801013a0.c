/*
 * FUN_1801013a0 at 1801013a0
 * undefined FUN_1801013a0(void)
 * Address ranges: 1801013a0-1801013cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801013a0(ulonglong param_1)

{
  if ((ulonglong)DAT_18023f160 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001801013c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_1801013cc +
              (ulonglong)(byte)(&DAT_1801013cc)[param_1 & 0xf | ((ulonglong)DAT_18023f160 & 1) << 4]
              * 4))();
    return;
  }
  FUN_180101350();
  return;
}

