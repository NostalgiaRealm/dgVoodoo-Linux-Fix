/*
 * FUN_1008de38 at 1008de38
 * undefined FUN_1008de38(void)
 * Address ranges: 1008de38-1008e15b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_1008de38(undefined8 param_1,uint *param_2,int param_3,undefined4 param_4,int param_5,
                   uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  undefined8 uVar4;
  uint uVar5;
  uint *puVar6;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  uint local_40;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  uVar1 = param_7 & 0xf0;
  uVar5 = param_7 & 0xffff;
  if (uVar1 == 0x30) {
    iVar3 = 0x202;
LAB_1008de8c:
    bVar2 = *(byte *)(param_3 + iVar3);
    if ((uVar5 >> 8 & 1) != 0) {
      bVar2 = *(byte *)(param_3 + iVar3) >> 6;
      bVar2 = bVar2 | (bVar2 | (bVar2 | bVar2 << 2) << 2) << 2;
    }
  }
  else {
    if (uVar1 == 0x40) {
      iVar3 = 0x203;
      goto LAB_1008de8c;
    }
    bVar2 = 0xff;
    if ((param_7 & 0x100) == 0) {
      bVar2 = 0xe4;
    }
  }
  *param_2 = 0;
  puVar6 = param_2 + 4;
  *(byte *)(param_2 + 1) = bVar2;
  param_2[6] = 0xffffffff;
  param_2[7] = 0xffffffff;
  puVar6[0] = 0xffffffff;
  puVar6[1] = 0xffffffff;
  param_8 = param_7 >> 9 & 0xffff ^ param_8;
  local_70 = param_3;
  if (uVar1 == 0x10) {
    puVar6 = (uint *)(param_3 + 0x208);
    if (*puVar6 == 0) {
      uVar1 = FUN_10142218(param_3,4,1);
      *puVar6 = uVar1;
      if (*(byte *)(param_3 + 0x1fe) != 0xf) {
        local_58 = FUN_10144028(*(undefined1 *)(param_3 + 0x202),*(byte *)(param_3 + 0x1fe) ^ 0xf);
        local_58 = local_58 & 0xff;
        uStack_54 = 0;
        local_5c = 0x410102;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_10143768(&local_70,0x20);
      }
    }
  }
  else {
    if (uVar1 == 0x20) {
      puVar6 = (uint *)(param_3 + 0x20c);
      param_6 = *puVar6;
      if (param_6 == 0) {
        param_6 = FUN_10142218(param_3,4,1);
        *puVar6 = param_6;
      }
      param_6 = param_6 | param_8 << 0x1f;
      goto LAB_1008e140;
    }
    if (uVar1 == 0x30) {
      puVar6 = (uint *)(param_3 + 0x214);
      if (*puVar6 == 0) {
        uStack_64 = FUN_10142218(param_3,4,1);
        *puVar6 = uStack_64;
        local_58 = (uint)*(byte *)(param_3 + 0x202);
        uStack_54 = 0;
        local_5c = 0x410102;
        local_60 = 0xf;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_10143768(&local_70,0x20);
      }
    }
    else {
      if (uVar1 != 0x40) {
        if (uVar1 == 0x50) {
          local_40 = *(uint *)(param_3 + 0x60) | param_8 << 0x1f;
          uVar4 = CONCAT44(0xffffffff,param_5 * 0x40 + 0xe0);
        }
        else {
          if (uVar1 != 0x60) {
            if (uVar1 == 0x70) {
              param_6 = param_6 | param_8 << 0x1f;
            }
            else {
              if (uVar1 == 0x80) {
                iVar3 = 0xa4;
                if ((param_7 & 0x100) != 0) {
                  iVar3 = 0xa0;
                }
                uVar1 = *(uint *)(param_3 + iVar3);
                *puVar6 = 0;
                *(byte *)(param_2 + 1) = 0xe4;
                *param_2 = uVar1 | param_8 << 0x1f;
                if ((uVar5 >> 8 & 1) != 0) {
                  return param_2;
                }
                param_2[7] = 0;
                param_2[6] = 0;
                param_2[5] = 0;
                return param_2;
              }
              if (uVar1 != 0xb0) {
                return param_2;
              }
              param_6 = (param_8 ^ 1) * -0x80000000 + 0x80000000 | (int)uVar5 >> 10 | 0x410000;
            }
            goto LAB_1008e140;
          }
          local_40 = *(uint *)(param_3 + 0x60) | param_8 << 0x1f;
          uVar4 = 0xffffffff000000a0;
        }
        uStack_3c = CONCAT31(uStack_3c._1_3_,bVar2);
        *(undefined8 *)(param_2 + 2) = uStack_38;
        *(ulonglong *)param_2 = CONCAT44(uStack_3c,local_40);
        param_2[6] = 0xffffffff;
        param_2[7] = 0xffffffff;
        *(undefined8 *)(param_2 + 4) = uVar4;
        return param_2;
      }
      puVar6 = (uint *)(param_3 + 0x218);
      if (*puVar6 == 0) {
        uStack_64 = FUN_10142218(param_3,4,1);
        *puVar6 = uStack_64;
        local_58 = (uint)*(byte *)(param_3 + 0x203);
        uStack_54 = 0;
        local_5c = 0x410103;
        local_60 = 0xf;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_10143768(&local_70,0x20);
      }
    }
  }
  param_6 = *puVar6 | param_8 << 0x1f;
LAB_1008e140:
  *param_2 = param_6;
  return param_2;
}

