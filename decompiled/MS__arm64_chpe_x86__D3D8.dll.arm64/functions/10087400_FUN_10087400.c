/*
 * FUN_10087400 at 10087400
 * undefined FUN_10087400(void)
 * Address ranges: 10087400-10087677
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10087400(undefined8 param_1,int param_2,undefined4 param_3,uint param_4,uint param_5,
                 uint param_6)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint uVar8;
  
  uVar5 = param_4 | 0x410100;
  bVar1 = (&DAT_1014b960)[param_5 & 0xff];
  uVar6 = (uint)bVar1;
  bVar2 = (&DAT_1014b971)[(param_5 & 0xff) * 2];
  uVar8 = (uint)bVar2;
  uVar7 = (uint)bVar2;
  cVar3 = *(char *)(param_2 + param_4 + 0xda);
  uStack_7c = param_3;
  local_6c = uVar5;
  if (cVar3 == '\0') {
    if (param_6 != 0) {
      local_68 = bVar1 | 0x100;
      local_70 = (uint)bVar2;
      local_64 = 0;
      local_80 = param_2 + 0x18;
      local_78 = 0x36;
      uStack_74 = param_6;
      FUN_1010b750(&local_80,0x20);
    }
  }
  else if (cVar3 != '\x01') {
    uVar4 = (&DAT_1014b970)[(param_5 & 0xff) * 2];
    if (cVar3 == '\x02') {
      if (param_6 == 0) {
        uVar6 = (uint)bVar1;
        uVar7 = uVar8;
        param_6 = FUN_1010a3b8(param_2 + 0x18,uVar4,1);
      }
      local_68 = uVar6 | 0x100;
      local_64 = 0;
      local_80 = param_2 + 0x18;
      local_78 = 0x56;
      uStack_74 = param_6;
      local_70 = uVar7;
      FUN_1010b750(&local_80,0x20);
    }
    else if (cVar3 == '\x03') {
      if (param_6 == 0) {
        uVar6 = (uint)bVar1;
        uVar7 = uVar8;
        param_6 = FUN_1010a3b8(param_2 + 0x18,uVar4,1);
      }
      local_68 = uVar6 | 0x100;
      local_64 = 0;
      local_80 = param_2 + 0x18;
      local_78 = 0x2b;
      uStack_74 = param_6;
      local_70 = uVar7;
      FUN_1010b750(&local_80,0x20);
    }
    else if (cVar3 == '\x04') {
      if (param_6 == 0) {
        uVar7 = uVar8;
        uVar6 = (uint)bVar1;
        param_6 = FUN_1010a3b8(param_2 + 0x18,uVar4,1);
      }
      if ((param_5 & 7) != 0) {
        local_70 = uVar7 & 7;
        local_68 = uVar6 | 0x100;
        local_64 = 0;
        local_78 = 0x2b;
        local_80 = param_2 + 0x18;
        uStack_74 = param_6;
        FUN_1010b750(&local_80,0x20);
      }
      if ((param_5 >> 3 & 1) != 0) {
        local_68 = 0xe4;
        local_6c = *(undefined4 *)(param_2 + 0xa8);
        local_60 = 0;
        local_64 = 0x3f800000;
        local_70 = 8;
        local_78 = 0x36;
        local_80 = param_2 + 0x18;
        uStack_7c = param_3;
        uStack_74 = param_6;
        FUN_1010b750(&local_80,0x24);
      }
    }
    else if (cVar3 == -1) {
      if (param_6 == 0) {
        uVar7 = uVar8;
        param_6 = FUN_1010a3b8(param_2 + 0x18,uVar4,1);
      }
      local_54 = 0;
      local_68 = 0x1e4;
      local_64 = 0;
      local_6c = *(undefined4 *)(param_2 + 0xac);
      local_80 = param_2 + 0x18;
      local_60 = 0;
      uStack_5c = 0;
      local_58 = 0x3f800000;
      local_78 = 0x36;
      uStack_74 = param_6;
      local_70 = uVar7;
      FUN_1010b750(&local_80,0x30);
    }
  }
  if (param_6 == 0) {
    param_6 = uVar5;
  }
  *(uint *)(param_2 + param_4 * 4 + 0xec) = param_6;
  return param_6 == uVar5;
}

