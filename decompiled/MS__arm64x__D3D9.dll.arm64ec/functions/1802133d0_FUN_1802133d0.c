/*
 * FUN_1802133d0 at 1802133d0
 * undefined FUN_1802133d0(void)
 * Address ranges: 1802133d0-18021346f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802133d0(int param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  uint uVar1;
  undefined8 extraout_x9;
  
  if ((0x10 < param_1 - 0x40U) || ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) == 0)) {
    if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
      param_3 = param_3 & 0xf7b000;
      uVar1 = 0x108086a;
      goto LAB_180213450;
    }
    if (param_1 == 0x20040 || (param_1 - 0x10040U & 0xfffeffef) != 0) {
      return;
    }
  }
  uVar1 = FUN_180213118();
  if (0x4f < uVar1) {
    param_3 = param_3 & 0xffffbfff;
  }
  param_3 = param_3 & 0xfff000;
  uVar1 = 0x100086a;
  param_2 = extraout_x9;
LAB_180213450:
  FUN_180215138(param_2,1,param_3 | uVar1,param_4,&stack0xfffffffffffffff0,0);
  return;
}

