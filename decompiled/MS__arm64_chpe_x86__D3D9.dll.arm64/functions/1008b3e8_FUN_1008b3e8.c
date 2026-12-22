/*
 * FUN_1008b3e8 at 1008b3e8
 * undefined FUN_1008b3e8(void)
 * Address ranges: 1008b3e8-1008b69f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008b3e8(undefined8 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5)

{
  uint uVar1;
  uint uVar2;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  undefined4 local_68;
  undefined4 local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  uVar2 = (uint)((ulonglong)param_5 >> 0x34) & 7;
  if (uVar2 == 0) {
switchD_1008b4b8_caseD_0:
    local_64 = 0;
    local_70 = *(uint *)(param_2 + 0xa0) | 0x10000000;
    local_6c = 0;
    local_68 = 1;
    local_74 = 0xffffffff;
    local_78 = 0x4000d;
    local_80 = param_2;
    uStack_7c = param_3;
    FUN_10143768(&local_80,0x20);
  }
  else {
    uVar1 = 0;
    if (uVar2 == 7) {
LAB_1008b4ac:
      local_74 = uVar1;
      local_6c = uVar1;
      switch(uVar2) {
      case 0:
        goto switchD_1008b4b8_caseD_0;
      case 1:
        local_70 = 8;
        local_5c = 0x88;
        local_58 = 0;
        local_60 = 0xaa;
        local_64 = *(undefined4 *)(param_2 + 0x60);
        local_68 = 0xff;
        local_78 = 0x50;
        local_80 = param_2;
        uStack_7c = param_3;
        FUN_10143768(&local_80,0x2c);
        break;
      case 2:
        local_70 = 8;
        local_5c = 0x88;
        local_58 = 0;
        local_60 = 0xaa;
        local_64 = *(undefined4 *)(param_2 + 0x60);
        local_68 = 0xff;
        local_78 = 0x27;
        local_80 = param_2;
        uStack_7c = param_3;
        FUN_10143768(&local_80,0x2c);
        break;
      case 3:
        local_5c = 0xff;
        local_58 = 0;
        local_64 = 0x88;
        local_68 = 0xaa;
        local_6c = *(undefined4 *)(param_2 + 0x60);
        local_70 = 8;
        local_78 = 0x4f;
        local_80 = param_2;
        uStack_7c = param_3;
        local_60 = uVar1;
        FUN_10143768(&local_80,0x2c);
        break;
      case 4:
        local_5c = 0xff;
        local_58 = 0;
        local_64 = 0x88;
        local_68 = 0xaa;
        local_6c = *(undefined4 *)(param_2 + 0x60);
        local_70 = 8;
        local_78 = 0x50;
        local_80 = param_2;
        uStack_7c = param_3;
        local_60 = uVar1;
        FUN_10143768(&local_80,0x2c);
        break;
      case 5:
        local_70 = 8;
        local_5c = 0x88;
        local_58 = 0;
        local_60 = 0xaa;
        local_64 = *(undefined4 *)(param_2 + 0x60);
        local_68 = 0xff;
        local_78 = 0x20;
        local_80 = param_2;
        uStack_7c = param_3;
        FUN_10143768(&local_80,0x2c);
        break;
      case 6:
        local_70 = 8;
        local_5c = 0x88;
        local_58 = 0;
        local_60 = 0xaa;
        local_64 = *(undefined4 *)(param_2 + 0x60);
        local_68 = 0xff;
        local_78 = 0x4f;
        local_80 = param_2;
        uStack_7c = param_3;
        FUN_10143768(&local_80,0x2c);
        break;
      case 7:
        goto switchD_1008b4b8_caseD_7;
      }
    }
    else {
      uVar1 = FUN_10142218(param_2,4,0);
      local_64 = *(undefined4 *)(param_2 + 0xa0);
      local_60 = 0xe4;
      local_4c = 0;
      local_50 = 0x38d1b717;
      uStack_54 = 0xe4;
      local_78 = 0x32;
      local_5c = 0x437f0000;
      local_68 = 0xff;
      local_70 = 8;
      local_80 = param_2;
      uStack_7c = param_3;
      local_74 = uVar1;
      local_6c = param_4;
      local_58 = local_64;
      FUN_10143768(&local_80,0x38);
      local_78 = 0x1c;
      local_68 = 0xff;
      local_64 = 0;
      local_70 = 8;
      local_80 = param_2;
      uStack_7c = param_3;
      local_74 = uVar1;
      local_6c = uVar1;
      FUN_10143768(&local_80,0x20);
      if (uVar2 < 8) goto LAB_1008b4ac;
    }
    local_6c = 3;
    local_68 = 0;
    local_70 = uVar1 | 0x10000000;
    local_74 = 0xffffffff;
    local_78 = 0x4000d;
    local_80 = param_2;
    uStack_7c = param_3;
    FUN_10143768(&local_80,0x1c);
  }
switchD_1008b4b8_caseD_7:
  return;
}

