/*
 * FUN_10074190 at 10074190
 * undefined FUN_10074190(void)
 * Address ranges: 10074190-10074473
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * FUN_10074190(undefined8 param_1,uint *param_2,int param_3,undefined4 param_4,
                   undefined8 param_5,uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined4 uStack_54;
  undefined4 uStack_3c;
  undefined8 uStack_38;
  
  uVar1 = param_7 & 0xf0;
  uVar4 = param_7 & 0xffff;
  if (uVar1 == 0x30) {
    iVar3 = 0x1f2;
LAB_100741e4:
    bVar2 = *(byte *)(param_3 + iVar3);
    if ((uVar4 >> 8 & 1) != 0) {
      bVar2 = *(byte *)(param_3 + iVar3) >> 6;
      bVar2 = bVar2 | (bVar2 | (bVar2 | bVar2 << 2) << 2) << 2;
    }
  }
  else {
    if (uVar1 == 0x40) {
      iVar3 = 499;
      goto LAB_100741e4;
    }
    bVar2 = 0xff;
    if ((param_7 & 0x100) == 0) {
      bVar2 = 0xe4;
    }
  }
  *param_2 = 0;
  puVar5 = param_2 + 4;
  *(byte *)(param_2 + 1) = bVar2;
  param_2[6] = 0xffffffff;
  param_2[7] = 0xffffffff;
  puVar5[0] = 0xffffffff;
  puVar5[1] = 0xffffffff;
  param_8 = param_7 >> 9 & 0xffff ^ param_8;
  local_70 = param_3;
  if (uVar1 == 0x10) {
    puVar5 = (uint *)(param_3 + 0x1f8);
    if (*puVar5 == 0) {
      uVar1 = FUN_1010a3b8(param_3,4,1);
      *puVar5 = uVar1;
      if (*(byte *)(param_3 + 0x1ee) != 0xf) {
        local_58 = FUN_1010c098(*(undefined1 *)(param_3 + 0x1f2),*(byte *)(param_3 + 0x1ee) ^ 0xf);
        local_58 = local_58 & 0xff;
        uStack_54 = 0;
        local_5c = 0x410102;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_1010b750(&local_70,0x20);
      }
    }
  }
  else {
    if (uVar1 == 0x20) {
      puVar5 = (uint *)(param_3 + 0x1fc);
      param_6 = *puVar5;
      if (param_6 == 0) {
        param_6 = FUN_1010a3b8(param_3,4,1);
        *puVar5 = param_6;
      }
      param_6 = param_6 | param_8 << 0x1f;
      goto LAB_10074458;
    }
    if (uVar1 == 0x30) {
      puVar5 = (uint *)(param_3 + 0x204);
      if (*puVar5 == 0) {
        uStack_64 = FUN_1010a3b8(param_3,4,1);
        *puVar5 = uStack_64;
        local_58 = (uint)*(byte *)(param_3 + 0x1f2);
        uStack_54 = 0;
        local_5c = 0x410102;
        local_60 = 0xf;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_1010b750(&local_70,0x20);
      }
    }
    else {
      if (uVar1 != 0x40) {
        if (uVar1 == 0x60) {
          uStack_3c = CONCAT31(uStack_3c._1_3_,bVar2);
          uVar1 = *(uint *)(param_3 + 0x50);
          *(undefined8 *)(param_2 + 2) = uStack_38;
          *(ulonglong *)param_2 = CONCAT44(uStack_3c,uVar1 | param_8 << 0x1f);
          param_2[6] = 0xffffffff;
          param_2[7] = 0xffffffff;
          param_2[4] = 0xa0;
          param_2[5] = 0xffffffff;
          return param_2;
        }
        if (uVar1 == 0x70) {
          param_6 = param_6 | param_8 << 0x1f;
        }
        else {
          if (uVar1 == 0x80) {
            iVar3 = 0x94;
            if ((param_7 & 0x100) != 0) {
              iVar3 = 0x90;
            }
            uVar1 = *(uint *)(param_3 + iVar3);
            *puVar5 = 0;
            *(byte *)(param_2 + 1) = 0xe4;
            *param_2 = uVar1 | param_8 << 0x1f;
            if ((uVar4 >> 8 & 1) != 0) {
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
          param_6 = (param_8 ^ 1) * -0x80000000 + 0x80000000 | (int)uVar4 >> 10 | 0x410000;
        }
        goto LAB_10074458;
      }
      puVar5 = (uint *)(param_3 + 0x208);
      if (*puVar5 == 0) {
        uStack_64 = FUN_1010a3b8(param_3,4,1);
        *puVar5 = uStack_64;
        local_58 = (uint)*(byte *)(param_3 + 499);
        uStack_54 = 0;
        local_5c = 0x410103;
        local_60 = 0xf;
        local_68 = 0x2036;
        uStack_6c = param_4;
        FUN_1010b750(&local_70,0x20);
      }
    }
  }
  param_6 = *puVar5 | param_8 << 0x1f;
LAB_10074458:
  *param_2 = param_6;
  return param_2;
}

