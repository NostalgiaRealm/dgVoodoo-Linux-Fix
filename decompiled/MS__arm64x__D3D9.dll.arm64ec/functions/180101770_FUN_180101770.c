/*
 * FUN_180101770 at 180101770
 * undefined FUN_180101770(void)
 * Address ranges: 180101770-18010179b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180101770(ulonglong param_1)

{
  if ((ulonglong)DAT_18023f160 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000180101790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_18010179c +
              (ulonglong)
              *(ushort *)
               (&DAT_18010179c + (param_1 & 0xf | ((ulonglong)DAT_18023f160 & 1) << 4) * 2) * 4))();
    return;
  }
  FUN_180101350();
  return;
}

