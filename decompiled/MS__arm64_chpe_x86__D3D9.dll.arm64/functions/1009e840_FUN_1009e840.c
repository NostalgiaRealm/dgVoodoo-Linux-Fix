/*
 * FUN_1009e840 at 1009e840
 * undefined FUN_1009e840(void)
 * Address ranges: 1009e840-1009f1b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_1009e840(undefined8 param_1,undefined4 param_2,int param_3,uint param_4,uint param_5,
                 uint param_6,char param_7,byte param_8,byte param_9)

{
  undefined4 *puVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  uint uStack_a4;
  uint local_a0;
  uint local_9c;
  uint local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  uint uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_50;
  undefined4 *local_4c;
  
  local_50 = (uint)param_8;
  bVar2 = (&DAT_101873d0)[param_5 & 0xff];
  uVar5 = (uint)bVar2;
  uVar7 = (uint)bVar2;
  uVar8 = (uint)bVar2;
  bVar3 = (&DAT_101873e1)[(param_5 & 0xff) * 2];
  uVar4 = (&DAT_101873e0)[(param_5 & 0xff) * 2];
  uVar6 = (uint)bVar3;
  if (param_7 == '\0') {
    if ((param_8 & 1) == 0) {
      uVar7 = (uint)param_9;
      if ((param_9 != 0) || (param_6 != 0)) {
        if (param_6 == 0) {
          uVar8 = uVar5;
          uVar7 = (uint)param_9;
          param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
        }
        local_b0 = (undefined4 *)(param_3 + 0x18);
        local_98 = uVar8 | 0x100;
        uStack_a4 = param_6;
        if (uVar7 == 0) {
          local_94 = 0;
          local_a8 = 0x36;
          uStack_ac = param_2;
          local_a0 = uVar6;
          local_9c = param_4;
          FUN_10143768(&local_b0,0x20);
        }
        else {
          local_90 = 0xe4;
          local_94 = *(undefined4 *)(param_3 + 0xac);
          local_7c = 0;
          local_84 = 0x7cf0bdc2;
          local_80 = 0x7cf0bdc2;
          local_8c = 0x7cf0bdc2;
          local_88 = 0x7cf0bdc2;
          local_a8 = 0x33;
          uStack_ac = param_2;
          local_a0 = uVar6;
          local_9c = param_4;
          FUN_10143768(&local_b0,0x38);
        }
      }
    }
    else {
      if (param_6 == 0) {
        uVar8 = uVar7;
        param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
      }
      local_98 = uVar8 | 0x100;
      local_94 = 0;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      local_a8 = 0x42;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      local_a0 = uVar6;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x20);
    }
    goto LAB_1009f190;
  }
  if (param_7 == '\x01') goto LAB_1009f190;
  if (param_7 == '\x02') {
    if ((param_8 & 1) == 0) {
      if (param_6 == 0) {
        uVar8 = uVar7;
        param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
      }
      local_98 = uVar8 | 0x100;
      local_94 = 0;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      local_a8 = 0x56;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      local_a0 = uVar6;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x20);
    }
    else if (param_6 != 0) {
      local_98 = bVar2 | 0x100;
      local_94 = 0;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      local_a8 = 0x36;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      local_a0 = uVar6;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x20);
    }
    goto LAB_1009f190;
  }
  if (param_7 == '\x03') {
    if ((param_8 & 1) == 0) {
      if (param_6 == 0) {
        uVar8 = uVar7;
        param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
      }
      local_98 = uVar8 | 0x100;
      local_94 = 0;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      local_a8 = 0x2b;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      local_a0 = uVar6;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x20);
    }
    else if (param_6 != 0) {
      local_98 = bVar2 | 0x100;
      local_94 = 0;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      local_a8 = 0x36;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      local_a0 = uVar6;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x20);
    }
    goto LAB_1009f190;
  }
  if (param_7 == '\x04') {
    if ((param_8 & 1) == 0) {
      if (param_6 == 0) {
        uVar8 = uVar5;
        param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
      }
      if ((param_5 & 7) != 0) {
        local_a0 = uVar6 & 7;
        local_98 = uVar8 | 0x100;
        local_94 = 0;
        local_a8 = 0x2b;
        local_b0 = (undefined4 *)(param_3 + 0x18);
        uStack_ac = param_2;
        uStack_a4 = param_6;
        local_9c = param_4;
        FUN_10143768(&local_b0,0x20);
      }
      if ((param_5 >> 3 & 1) != 0) {
        local_98 = 0xe4;
        local_9c = *(undefined4 *)(param_3 + 0xa8);
        local_90 = 0;
        local_94 = 0x3f800000;
        local_a0 = 8;
        local_a8 = 0x36;
        local_b0 = (undefined4 *)(param_3 + 0x18);
        uStack_ac = param_2;
        uStack_a4 = param_6;
        FUN_10143768(&local_b0,0x24);
      }
    }
    else if ((param_5 >> 3 & 1) != 0) {
      if (param_6 == 0) {
        uVar8 = uVar5;
        param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
      }
      if ((param_5 & 7) != 0) {
        local_a0 = uVar6 & 7;
        local_98 = uVar8 | 0x100;
        local_94 = 0;
        local_a8 = 0x36;
        local_b0 = (undefined4 *)(param_3 + 0x18);
        uStack_ac = param_2;
        uStack_a4 = param_6;
        local_9c = param_4;
        FUN_10143768(&local_b0,0x20);
      }
      local_94 = 1;
      local_90 = 0;
      local_98 = 0xe4;
      local_9c = *(undefined4 *)(param_3 + 0xa8);
      local_a0 = 8;
      local_a8 = 0x36;
      local_b0 = (undefined4 *)(param_3 + 0x18);
      uStack_ac = param_2;
      uStack_a4 = param_6;
      FUN_10143768(&local_b0,0x24);
    }
    goto LAB_1009f190;
  }
  uVar8 = (uint)bVar3;
  if (param_7 == '\x05') {
    if (param_6 == 0) {
      param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
    }
    puVar1 = (undefined4 *)(param_3 + 0x18);
    uVar5 = param_6;
    if ((param_5 & 7) != 0) {
      uVar7 = FUN_10143da0(*puVar1);
      if (uVar7 < 0x50) {
        if ((param_6 & 0x3f00) != 0) {
          uVar5 = FUN_10142218(puVar1,3,1);
        }
        if ((param_5 & 1) != 0) {
          local_98 = 0;
          local_94 = 0;
          local_a0 = 1;
          local_a8 = 0x36;
          local_b0 = puVar1;
          uStack_ac = param_2;
          uStack_a4 = uVar5;
          local_9c = param_4;
          FUN_10143768(&local_b0,0x20);
        }
        if ((param_5 >> 1 & 1) != 0) {
          local_88 = 0;
          local_90 = 0xe4;
          local_8c = 10;
          local_94 = *(undefined4 *)(param_3 + 0xa8);
          local_98 = 0;
          local_a0 = 2;
          local_a8 = 0x55;
          local_b0 = puVar1;
          uStack_ac = param_2;
          uStack_a4 = uVar5;
          local_9c = param_4;
          FUN_10143768(&local_b0,0x2c);
        }
        local_4c = (undefined4 *)(param_3 + 0xa8);
        if ((param_5 >> 2 & 1) != 0) {
          local_88 = 0;
          local_90 = 0xe4;
          local_8c = 0x14;
          local_94 = *local_4c;
          local_98 = 0;
          local_a0 = 4;
          local_a8 = 0x55;
          local_b0 = puVar1;
          uStack_ac = param_2;
          uStack_a4 = uVar5;
          local_9c = param_4;
          FUN_10143768(&local_b0,0x2c);
        }
        local_88 = 0;
        local_a0 = uVar6 & 7;
        uStack_a4 = uVar5;
        if (local_50 != 0) {
          uStack_a4 = param_6;
        }
        local_90 = 0xe4;
        local_8c = 0x3ff;
        local_94 = *local_4c;
        local_98 = 0x1a4;
        local_a8 = 1;
        local_b0 = puVar1;
        uStack_ac = param_2;
        local_9c = uVar5;
        FUN_10143768(&local_b0,0x2c);
      }
      else {
        if (((local_50 & 1) == 0) && ((param_6 & 0x3f00) != 0)) {
          uVar5 = FUN_10142218(puVar1,3,1);
        }
        local_68 = 0;
        uStack_64 = 0;
        local_9c = *(uint *)(param_3 + 0xac);
        local_70 = 0;
        local_90 = 10;
        local_8c = 10;
        local_78 = 0x14;
        uStack_74 = 10;
        local_80 = 0x1e4;
        local_7c = 0;
        local_a0 = uVar8 & 7;
        local_98 = 0x1e4;
        local_94 = 0;
        local_a8 = 0x8a;
        local_88 = 10;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = uVar5;
        local_84 = local_9c;
        uStack_6c = param_4;
        FUN_10143768(&local_b0,0x50);
      }
      if ((local_50 & 1) == 0) {
        local_a0 = uVar8 & 7;
        local_98 = 0x1a4;
        local_94 = 0;
        local_a8 = 0x56;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = param_6;
        local_9c = uVar5;
        FUN_10143768(&local_b0,0x20);
      }
    }
    if ((param_5 >> 3 & 1) != 0) {
      if ((local_50 & 1) == 0) {
        local_94 = 0x3f800000;
      }
      else {
        local_94 = 1;
      }
      local_90 = 0;
      local_9c = *(uint *)(param_3 + 0xa8);
      local_98 = 0xe4;
      local_a0 = 8;
      local_a8 = 0x36;
      local_b0 = puVar1;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      FUN_10143768(&local_b0,0x24);
    }
    if (uVar5 == param_6) goto LAB_1009f190;
  }
  else {
    if (param_7 != '\x06') {
      if (param_7 == -1) {
        if (param_6 == 0) {
          param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
        }
        local_84 = 0;
        local_98 = 0x1e4;
        local_94 = 0;
        local_9c = *(undefined4 *)(param_3 + 0xac);
        local_b0 = (undefined4 *)(param_3 + 0x18);
        local_90 = 0;
        local_8c = 0;
        local_88 = 0x3f800000;
        local_a0 = (uint)bVar3;
        local_a8 = 0x36;
        uStack_ac = param_2;
        uStack_a4 = param_6;
        FUN_10143768(&local_b0,0x30);
      }
      goto LAB_1009f190;
    }
    if (param_6 == 0) {
      param_6 = FUN_10142218(param_3 + 0x18,uVar4,1);
    }
    puVar1 = (undefined4 *)(param_3 + 0x18);
    uVar7 = param_5 & 7;
    uVar5 = param_6;
    if ((uVar7 != 0) && ((param_6 & 0x3f00) != 0)) {
      uVar5 = FUN_10142218(puVar1,3,1);
    }
    uVar6 = FUN_10143da0(*puVar1);
    if (uVar6 < 0x50) {
      if ((param_5 & 1) != 0) {
        local_88 = 0;
        local_90 = 0xe4;
        local_8c = 0x16;
        local_94 = *(undefined4 *)(param_3 + 0xa8);
        local_98 = 0;
        local_a0 = 1;
        local_a8 = 0x29;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = uVar5;
        local_9c = param_4;
        FUN_10143768(&local_b0,0x2c);
      }
      local_4c = (undefined4 *)(param_3 + 0xa8);
      if ((param_5 >> 1 & 1) != 0) {
        local_88 = 0;
        local_90 = 0xe4;
        local_8c = 0xc;
        local_94 = *local_4c;
        local_98 = 0;
        local_a0 = 2;
        local_a8 = 0x29;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = uVar5;
        local_9c = param_4;
        FUN_10143768(&local_b0,0x2c);
      }
      if ((param_5 >> 2 & 1) != 0) {
        local_88 = 0;
        local_90 = 0xe4;
        local_8c = 2;
        local_94 = *local_4c;
        local_98 = 0;
        local_a0 = 4;
        local_a8 = 0x29;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = uVar5;
        local_9c = param_4;
        FUN_10143768(&local_b0,0x2c);
      }
LAB_1009eabc:
      if ((param_5 & 7) != 0) goto LAB_1009eac8;
    }
    else {
      if (uVar7 == 0) goto LAB_1009eabc;
      local_7c = 0;
      local_84 = 2;
      local_80 = 0;
      local_88 = 0xc;
      local_8c = 0x16;
      local_90 = 0x1e4;
      local_94 = *(undefined4 *)(param_3 + 0xac);
      local_a0 = uVar8 & 7;
      local_98 = 0;
      local_a8 = 0x29;
      local_b0 = puVar1;
      uStack_ac = param_2;
      uStack_a4 = uVar5;
      local_9c = param_4;
      FUN_10143768(&local_b0,0x38);
LAB_1009eac8:
      local_88 = 0;
      local_90 = 0xe4;
      local_8c = 0x16;
      local_94 = *(undefined4 *)(param_3 + 0xa8);
      uVar8 = uVar8 & 7;
      local_98 = 0x1a4;
      local_a8 = 0x2a;
      local_b0 = puVar1;
      uStack_ac = param_2;
      uStack_a4 = uVar5;
      local_a0 = uVar8;
      local_9c = uVar5;
      FUN_10143768(&local_b0,0x2c);
      local_98 = 0x1a4;
      local_94 = 0;
      local_a8 = 0x2b;
      local_b0 = puVar1;
      uStack_ac = param_2;
      uStack_a4 = uVar5;
      local_a0 = uVar8;
      local_9c = uVar5;
      FUN_10143768(&local_b0,0x20);
      local_88 = 0;
      local_90 = 0xe4;
      uStack_a4 = uVar5;
      if (local_50 == 0) {
        uStack_a4 = param_6;
      }
      local_94 = *(undefined4 *)(param_3 + 0xa8);
      local_8c = 0x3b004020;
      local_98 = 0x1a4;
      local_a8 = 0x38;
      local_b0 = puVar1;
      uStack_ac = param_2;
      local_a0 = uVar8;
      local_9c = uVar5;
      FUN_10143768(&local_b0,0x2c);
      if ((local_50 & 1) != 0) {
        local_98 = 0x1a4;
        local_94 = 0;
        local_a8 = 0x1b;
        local_b0 = puVar1;
        uStack_ac = param_2;
        uStack_a4 = param_6;
        local_a0 = uVar8;
        local_9c = uVar5;
        FUN_10143768(&local_b0,0x20);
      }
    }
    if ((param_5 >> 3 & 1) != 0) {
      if ((local_50 & 1) == 0) {
        local_94 = 0x3f800000;
      }
      else {
        local_94 = 1;
      }
      local_90 = 0;
      local_9c = *(uint *)(param_3 + 0xa8);
      local_98 = 0xe4;
      local_a0 = 8;
      local_a8 = 0x36;
      local_b0 = puVar1;
      uStack_ac = param_2;
      uStack_a4 = param_6;
      FUN_10143768(&local_b0,0x24);
    }
    if (uVar5 == param_6) goto LAB_1009f190;
  }
  FUN_101422d8(param_3 + 0x18,uVar5);
LAB_1009f190:
  if (param_6 == 0) {
    param_6 = param_4;
  }
  return param_6;
}

