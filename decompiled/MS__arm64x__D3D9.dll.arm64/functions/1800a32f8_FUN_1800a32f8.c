/*
 * FUN_1800a32f8 at 1800a32f8
 * undefined FUN_1800a32f8(void)
 * Address ranges: 1800a32f8-1800a339f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1800a32f8(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_1800a1f00(param_1,param_3,param_5,param_2);
  uVar3 = 0;
  if (param_4 != 0) {
    lVar1 = (longlong)param_4 * 0x2c;
    uVar3 = (uVar2 >> (ulonglong)((byte)(&DAT_180243972)[lVar1] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_180243973)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_18024396c)[lVar1] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_18024396d)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_18024396e)[lVar1] + 0x10 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_18024396f)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_180243970)[lVar1] + 8 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_180243971)[lVar1] & 0x1f);
  }
  return uVar3;
}

