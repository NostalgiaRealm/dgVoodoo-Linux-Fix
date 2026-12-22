/*
 * FUN_10036ba0 at 10036ba0
 * undefined FUN_10036ba0(void)
 * Address ranges: 10036ba0-10036c4b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10036ba0(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_100351d8(param_1,param_3,param_5,param_2);
  uVar2 = 0;
  if (param_4 != 0) {
    param_4 = param_4 * 0x2c;
    uVar2 = (uVar1 >> (ulonglong)((byte)(&DAT_100ca7a2)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_100ca7a3)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_100ca79c)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_100ca79d)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_100ca79e)[param_4] + 0x10 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_100ca79f)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_100ca7a0)[param_4] + 8 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_100ca7a1)[param_4] & 0x1f);
  }
  return uVar2;
}

