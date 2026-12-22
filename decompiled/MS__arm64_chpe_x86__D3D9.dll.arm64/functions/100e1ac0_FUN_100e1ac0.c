/*
 * FUN_100e1ac0 at 100e1ac0
 * undefined FUN_100e1ac0(void)
 * Address ranges: 100e1ac0-100e1b6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100e1ac0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_100dff68(param_1,param_3,param_5,param_2);
  uVar2 = 0;
  if (param_4 != 0) {
    param_4 = param_4 * 0x2c;
    uVar2 = (uVar1 >> (ulonglong)((byte)(&DAT_10194232)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_10194233)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_1019422c)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_1019422d)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_1019422e)[param_4] + 0x10 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_1019422f)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_10194230)[param_4] + 8 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_10194231)[param_4] & 0x1f);
  }
  return uVar2;
}

