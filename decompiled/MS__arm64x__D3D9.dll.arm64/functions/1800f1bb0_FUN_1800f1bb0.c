/*
 * FUN_1800f1bb0 at 1800f1bb0
 * undefined FUN_1800f1bb0(void)
 * Address ranges: 1800f1bb0-1800f1c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800f1bb0(int param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  ulonglong param_5,byte param_6)

{
  if ((param_1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) != 0)) {
LAB_1800f1c14:
    FUN_1800f16e8(param_2,4,(uint)param_6 << 0xb | 0x4000059,0x208e46,param_3,
                  param_5 >> 4 & 0xfffffff);
    return;
  }
  if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
    FUN_1800f16e8(param_2,7,(uint)param_6 << 0xb | 0x7000059,0x308e46,param_3,param_3,param_3,
                  param_5 >> 4 & 0xfffffff,param_4);
  }
  else if (param_1 != 0x20040 && (param_1 - 0x10040U & 0xfffeffef) == 0) goto LAB_1800f1c14;
  return;
}

