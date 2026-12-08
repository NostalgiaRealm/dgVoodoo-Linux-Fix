/*
 * FUN_100cd790 at 100cd790
 * undefined FUN_100cd790(void)
 * Address ranges: 100cd790-100cd83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_100cd790(undefined8 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_100cb528(param_1,param_3,param_5,param_2);
  uVar2 = 0;
  if (param_4 != 0) {
    param_4 = param_4 * 0x2c;
    uVar2 = (uVar1 >> (ulonglong)((byte)(&DAT_1017022c)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_1017022d)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_10170232)[param_4] + 0x18 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_10170233)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_1017022e)[param_4] + 0x10 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_1017022f)[param_4] & 0x1f) |
            (uVar1 >> (ulonglong)((byte)(&DAT_10170230)[param_4] + 8 & 0x1f)) <<
            (ulonglong)((byte)(&DAT_10170231)[param_4] & 0x1f);
  }
  return uVar2;
}

