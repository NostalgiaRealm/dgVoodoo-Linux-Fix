/*
 * FUN_10042b88 at 10042b88
 * undefined FUN_10042b88(void)
 * Address ranges: 10042b88-10042f57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10042b88(undefined8 param_1,int param_2,uint param_3,int param_4,int param_5,
                 undefined8 param_6,ulonglong param_7,undefined4 param_8,int param_9)

{
  ulonglong extraout_x11;
  ulonglong extraout_x11_00;
  int local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  int iStack_84;
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  int local_74;
  uint local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  ulonglong local_50;
  
  if (param_9 == 0) {
    param_9 = param_5;
  }
  local_50 = param_7;
  if ((param_3 - 2 & 0xfffffffb) == 0) {
    local_70 = 0xe4;
    local_6c = 0;
    local_80 = 8;
    local_88 = 0x10;
    local_78 = 0xe4;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_9;
    local_74 = param_9;
    FUN_1007fc50(&local_90,0x28);
    local_78 = 0xff;
    local_74 = 0;
    local_80 = 8;
    local_88 = 0x44;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_5;
    FUN_1007fc50(&local_90,0x20);
    local_78 = 0xe4;
    local_70 = 0xff;
    local_6c = 0;
    local_88 = 0x38;
    local_80 = 0xf;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_9;
    local_74 = param_5;
    FUN_1007fc50(&local_90,0x28);
  }
  if (param_3 == 5) {
    if (param_5 != param_9) {
      local_78 = 0xf4;
      local_74 = 0;
      local_80 = 0xb;
      local_88 = 0x36;
      local_90 = param_2;
      uStack_8c = param_8;
      iStack_84 = param_5;
      iStack_7c = param_9;
      FUN_1007fc50(&local_90,0x20);
    }
    local_6c = param_4 * 0x30 + 0xe8;
    local_68 = 0;
    local_74 = *(int *)(param_2 + 0x50);
    local_70 = (uint)DAT_100a6c3a;
    local_78 = 0xaa;
    local_80 = 4;
    local_88 = 0x38;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_9;
    FUN_1007fc50(&local_90,0x2c);
LAB_10042d48:
    if ((0x92U >> (ulonglong)(param_3 & 0x1f) & 1) != 0) {
      FUN_1007e8c0(param_2,param_4);
      local_74 = FUN_1007e850(param_2,param_4,0,param_4);
      local_68 = 0;
      local_64 = 0;
      local_78 = 0xe4;
      local_80 = 0xf;
      local_88 = 0x45;
      local_90 = param_2;
      uStack_8c = param_8;
      iStack_84 = param_5;
      iStack_7c = param_9;
      FUN_1007fc50(&local_90,0x30);
      goto LAB_10042ebc;
    }
  }
  else {
    if (param_3 == 6) {
      local_6c = param_4 * 0x30 + 0xe8;
      local_68 = 0;
      local_74 = *(int *)(param_2 + 0x50);
      local_70 = (uint)DAT_100a6c3a;
      local_78 = 0xff;
      local_80 = 8;
      local_88 = 0x38;
      local_90 = param_2;
      uStack_8c = param_8;
      iStack_84 = param_5;
      iStack_7c = param_5;
      FUN_1007fc50(&local_90,0x2c);
      goto LAB_10042d48;
    }
    if (param_3 < 8) goto LAB_10042d48;
  }
  if (param_3 == 2) {
    FUN_1007e8c0(param_2,param_4);
    local_74 = FUN_1007e850(param_2,extraout_x11_00 & 0xffffffff,1,extraout_x11_00 & 0xffffffff);
    local_68 = 0;
    local_64 = 0;
    local_78 = 0xe4;
    local_70 = 0xe4;
    local_80 = 0xf;
    local_88 = 0x45;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_5;
    FUN_1007fc50(&local_90,0x30);
  }
  else if (param_3 == 3) {
    FUN_1007e8c0(param_2,param_4);
    local_74 = FUN_1007e850(param_2,extraout_x11 & 0xffffffff,2,extraout_x11 & 0xffffffff);
    local_68 = 0;
    local_64 = 0;
    local_78 = 0xe4;
    local_70 = 0xe4;
    local_80 = 0xf;
    local_88 = 0x45;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_9;
    FUN_1007fc50(&local_90,0x30);
  }
  else if (param_3 == 0) {
    iStack_7c = *(undefined4 *)(param_2 + 0x94);
    local_64 = 0;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0x3f800000;
    local_78 = 0xe4;
    local_74 = 0;
    local_80 = 0xf;
    local_88 = 0x36;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    FUN_1007fc50(&local_90,0x30);
  }
  else if (7 < param_3) {
    return;
  }
LAB_10042ebc:
  if (((0x9eU >> (ulonglong)(param_3 & 0x1f) & 1) != 0) && ((local_50 >> 0x3c & 1) != 0)) {
    local_68 = 0;
    local_6c = param_4 * 0x20 + 0x240;
    local_80 = 0xf;
    local_70 = 0xe4;
    local_74 = *(undefined4 *)(param_2 + 0x50);
    local_78 = 0xe4;
    local_88 = 1;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_5;
    FUN_1007fc50(&local_90,0x2c);
    local_6c = param_4 * 0x20 + 0x250;
    local_70 = 0xe4;
    local_74 = *(undefined4 *)(param_2 + 0x50);
    local_68 = 0;
    local_80 = 0xf;
    local_78 = 0xe4;
    local_88 = 0x3c;
    local_90 = param_2;
    uStack_8c = param_8;
    iStack_84 = param_5;
    iStack_7c = param_5;
    FUN_1007fc50(&local_90,0x2c);
  }
  return;
}

