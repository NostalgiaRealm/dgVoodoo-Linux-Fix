/*
 * FUN_10090840 at 10090840
 * undefined FUN_10090840(void)
 * Address ranges: 10090840-1009090f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10090840(int param_1,undefined4 param_2)

{
  uint in_w5;
  undefined4 local_40;
  undefined4 uStack_3c;
  uint local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  
  local_40 = param_2;
  if ((0x10 < param_1 - 0x40U) || ((0x10003U >> (ulonglong)(param_1 - 0x40U & 0x1f) & 1) == 0)) {
    if ((param_1 - 0x51U & 0xfffcffff) == 0 && param_1 != 0x30051) {
      local_20 = 0;
      local_30 = 0;
      uStack_2c = 0;
      local_38 = (in_w5 & 0xff) << 0xb | 0x7000059;
      local_28 = 0;
      uStack_24 = 0xc;
      uStack_34 = 0x308e46;
      uStack_3c = 7;
      FUN_100905b0(&local_40,0x24);
      return;
    }
    if (param_1 == 0x20040 || (param_1 - 0x10040U & 0xfffeffef) != 0) {
      return;
    }
  }
  local_38 = (in_w5 & 0xff) << 0xb | 0x4000059;
  local_30 = 0;
  uStack_2c = 0xc;
  uStack_34 = 0x208e46;
  uStack_3c = 4;
  FUN_100905b0(&local_40,0x18);
  return;
}

