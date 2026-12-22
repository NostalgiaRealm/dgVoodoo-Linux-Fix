/*
 * FUN_10076e10 at 10076e10
 * undefined FUN_10076e10(void)
 * Address ranges: 10076e10-10076ee7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10076e10(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 local_30;
  undefined4 uStack_2c;
  uint local_28;
  
  local_30 = param_2;
  if ((0x10 < param_1 - 0x40U) || ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) == 0)) {
    if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
      local_28 = param_3 & 0xf7b000 | 0x108086a;
      uStack_2c = 1;
      FUN_10076800(&local_30,0xc);
      return;
    }
    if (param_1 == 0x20040 || (param_1 - 0x10040U & 0xfffeffef) != 0) {
      return;
    }
  }
  uVar1 = FUN_10076b50(param_1);
  if (0x4f < uVar1) {
    param_3 = param_3 & 0xffffbfff;
  }
  local_28 = param_3 & 0xfff000 | 0x100086a;
  uStack_2c = 1;
  FUN_10076800(&local_30,0xc);
  return;
}

