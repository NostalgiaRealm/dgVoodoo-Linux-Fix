/*
 * FUN_18020c850 at 18020c850
 * undefined FUN_18020c850(void)
 * Address ranges: 18020c850-18020c90b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020c850(undefined4 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5,undefined8 param_6,undefined8 param_7,uint param_8)

{
  int iVar1;
  undefined8 extraout_x9;
  undefined4 local_40 [2];
  uint local_38;
  undefined4 local_30;
  uint local_28;
  undefined4 local_20;
  
  local_40[0] = param_3;
  local_30 = param_5;
  local_38 = param_4;
  iVar1 = FUN_18020b860(*param_1);
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    param_8 = param_8 & 0xf;
    local_38 = param_8 | (param_8 | (param_8 | param_8 << 4) << 4) << 4;
    FUN_18020d7e0(extraout_x9,4,0x4004058,0x107000,local_40,0x10);
  }
  else if (iVar1 == 0x51) {
    param_8 = param_8 & 0xf;
    local_20 = 0;
    local_28 = param_8 | (param_8 | (param_8 | param_8 << 4) << 4) << 4;
    FUN_18020d7e0(extraout_x9,7,0x7004058,0x307000,local_40,0x28);
  }
  return;
}

