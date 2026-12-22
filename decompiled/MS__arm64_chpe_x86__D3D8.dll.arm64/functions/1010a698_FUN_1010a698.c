/*
 * FUN_1010a698 at 1010a698
 * undefined FUN_1010a698(void)
 * Address ranges: 1010a698-1010a73b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1010a698(undefined4 *param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_w1;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  
  iVar1 = FUN_1010be10(*param_1);
  local_40 = extraout_w1;
  uStack_30 = param_3;
  if ((iVar1 - 0x40U < 0x11) && ((0x10003U >> (ulonglong)(iVar1 - 0x40U & 0x1f) & 1) != 0)) {
    local_2c = 0x10;
    local_34 = 0x107000;
    local_38 = 0x40000a2;
    uStack_3c = 4;
    FUN_1010bb80(&local_40,0x18);
  }
  else if (iVar1 == 0x51) {
    local_24 = 0x10;
    uStack_20 = 0;
    local_34 = 0x307000;
    local_38 = 0x70060a2;
    uStack_3c = 7;
    local_2c = param_4;
    uStack_28 = param_5;
    FUN_1010bb80(&local_40,0x24);
  }
  return;
}

