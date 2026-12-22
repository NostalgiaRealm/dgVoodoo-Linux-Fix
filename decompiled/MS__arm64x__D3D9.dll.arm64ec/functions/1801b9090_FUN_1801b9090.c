/*
 * FUN_1801b9090 at 1801b9090
 * undefined FUN_1801b9090(void)
 * Address ranges: 1801b9090-1801b9137
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1801b9090(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                  undefined8 param_5)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = FUN_1801b7998(param_1,param_3,param_5,param_2);
  uVar3 = 0;
  if (param_4 != 0) {
    lVar1 = (longlong)param_4 * 0x2c;
    uVar3 = (uVar2 >> (ulonglong)((byte)(&DAT_180241462)[lVar1] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_180241463)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_18024145c)[lVar1] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_18024145d)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_18024145e)[lVar1] + 0x10 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_18024145f)[lVar1] & 0x1f) |
            (uVar2 >> (ulonglong)((byte)(&DAT_180241460)[lVar1] + 8 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_180241461)[lVar1] & 0x1f);
  }
  return uVar3;
}

