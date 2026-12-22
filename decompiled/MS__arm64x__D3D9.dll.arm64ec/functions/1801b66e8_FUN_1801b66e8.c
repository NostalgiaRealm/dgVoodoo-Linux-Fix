/*
 * FUN_1801b66e8 at 1801b66e8
 * undefined FUN_1801b66e8(void)
 * Address ranges: 1801b66e8-1801b6d4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801b66e8(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined4 local_c0 [2];
  uint local_b8;
  undefined4 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  int local_70;
  int local_6c;
  byte *local_68;
  byte *local_60;
  longlong local_58;
  byte *local_50;
  byte *local_48;
  
  uVar3 = *param_2;
  if ((uVar3 & 0x70) == 0) {
    local_6c = 2;
    local_68 = &DAT_180226724;
    lVar10 = 0x81;
    local_60 = &DAT_18022672c;
    pbVar9 = (byte *)0x180226727;
    local_58 = 0x82;
    pbVar8 = &DAT_180226726;
    local_50 = &DAT_18022672f;
    bVar6 = 1;
    local_48 = &DAT_18022672e;
    uVar7 = 0x110200;
  }
  else {
    lVar10 = 0x83;
    bVar6 = 0xf;
    uVar7 = 0x410200;
    if ((uVar3 & 0x70) == 0x10) {
      local_6c = 0;
      pbVar9 = &DAT_180226737;
      local_68 = &DAT_180226734;
      pbVar8 = &DAT_180226736;
      local_60 = &DAT_18022673c;
      local_58 = 0x84;
      local_50 = &DAT_18022673f;
      local_48 = &DAT_18022673e;
    }
    else {
      pbVar9 = &DAT_180226737;
      local_68 = &DAT_180226734;
      pbVar8 = &DAT_180226736;
      local_60 = &DAT_18022673c;
      local_58 = 0x84;
      local_50 = &DAT_18022673f;
      local_48 = &DAT_18022673e;
      if ((uVar3 & 0x70) == 0x20) {
        local_6c = 1;
      }
      else {
        local_6c = 0;
      }
    }
  }
  if (((uVar3 >> 0x11 & 1) == 0) || (bVar2 = true, (uVar3 & 0x180) != 0)) {
    bVar2 = false;
  }
  if (((uVar3 & 0xa000) == 0) && ((((uVar3 & 0x70) != 0 || (bVar2)) && ((uVar3 >> 9 & 1) == 0)))) {
    *(byte *)(lVar10 + (longlong)param_2) = bVar6 | *(byte *)(lVar10 + (longlong)param_2);
  }
  else {
    uVar7 = 0;
  }
  uVar3 = *param_2;
  if (((uVar3 >> 0x11 & 1) == 0) || (bVar2 = true, (uVar3 & 0x180) != 0)) {
    bVar2 = false;
  }
  if ((uVar3 & 0xa000) == 0) {
    if ((uVar3 & 0x70) == 0) {
      if (!bVar2) goto LAB_1801b6880;
LAB_1801b6944:
      local_70 = 2;
      goto LAB_1801b68e8;
    }
    if (((uVar3 & 0x70) != 0x10) && (local_70 = 1, (uVar3 & 0x70) == 0x20)) goto LAB_1801b68e8;
  }
  else {
LAB_1801b6880:
    uVar1 = uVar3 & 0xf;
    if (uVar1 < 8) {
      if ((0xdfU >> (ulonglong)uVar1 & 1) == 0) {
        if (uVar1 == 5) {
LAB_1801b68a0:
          if ((uVar3 & 0x70) == 0) goto LAB_1801b6944;
          if (((uVar3 & 0x70) != 0x10) && ((uVar3 & 0x70) == 0x20)) {
            local_70 = 1;
            goto LAB_1801b68e8;
          }
        }
      }
      else if ((uVar3 >> 0xd & 1) == 0) {
        if ((uVar3 >> 0xf & 1) != 0) goto LAB_1801b6944;
        goto LAB_1801b68a0;
      }
    }
  }
  local_70 = 0;
LAB_1801b68e8:
  uVar1 = uVar3 & 0xf;
  if ((uVar1 < 5) ||
     ((1 < uVar1 - 6 && uVar1 == 5 &&
      (((uVar3 & 0xc00) != 0 || ((uVar3 >> 7 & 1) != (uVar3 >> 8 & 1))))))) {
    uVar3 = FUN_1801b5f18(param_1,param_2,uVar7,local_70,uVar3 >> 0xe & 1);
  }
  else {
    uVar3 = FUN_1801b63f0(param_1,param_2,uVar7,local_70,uVar3 >> 0xe & 1);
  }
  if (uVar3 != 0) {
    if ((*param_2 >> 0xd & 1) != 0) {
      local_98 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,0xff);
      local_b0 = 0xa4;
      local_c0[0] = 7;
      local_a8 = CONCAT44(local_a8._4_4_,uVar3);
      local_b8 = uVar3;
      FUN_18020d408(param_2 + 4,param_1,0x38,uVar3,local_c0,0x30);
    }
    if (((*param_2 >> 0xe & 1) != 0) && ((*param_2 & 0x70) != 0)) {
      if (local_70 == 2) {
        uVar4 = 0xff;
      }
      else {
        uVar4 = 0x3f800000;
      }
      local_a8 = CONCAT44(local_a8._4_4_,uVar4);
      local_b8 = param_2[0x18];
      local_a0 = 0;
      local_b0 = 0xe4;
      local_c0[0] = 8;
      FUN_18020d408(param_2 + 4,param_1,0x36,uVar7,local_c0,0x28);
    }
    if ((*param_2 >> 0xf & 1) != 0) {
      if (local_70 != 2) {
        FUN_1801b2058(param_1,param_2,uVar3,0xf,uVar3,local_70,2);
        local_70 = 2;
      }
      local_98 = 0xa0;
      uStack_90 = 0;
      local_a0 = CONCAT44(local_a0._4_4_,0xe4);
      local_b0 = 0xe4;
      local_c0[0] = 0xf;
      local_a8 = CONCAT44(local_a8._4_4_,param_2[0x14]);
      local_b8 = uVar3;
      FUN_18020d408(param_2 + 4,param_1,1,uVar3,local_c0,0x38);
    }
    if ((uVar3 & 0x3f00) == 0 && (*param_2 & 0x70) == 0) {
      if ((*param_2 >> 9 & 1) == 0) {
        *(byte *)(lVar10 + (longlong)param_2) = *local_68 | *(byte *)(lVar10 + (longlong)param_2);
        uVar7 = (uint)*pbVar8 | (uint)*pbVar9 << 0x14 | 0x10200;
      }
      else {
        uVar7 = 0;
      }
      local_70 = FUN_1801b2960(param_1,param_2,uVar3,local_70,uVar7);
    }
    if (uVar7 == 0) {
      uVar1 = *param_2 & 0x70;
      if (local_70 == local_6c) {
        local_a8 = 0;
        *(byte *)(lVar10 + (longlong)param_2) = *local_68 | *(byte *)(lVar10 + (longlong)param_2);
        uVar4 = 0;
        if (uVar1 != 0) {
          uVar4 = 0xe4;
        }
        uVar5 = 1;
        if (uVar1 != 0) {
          uVar5 = 0xf;
        }
        local_c0[0] = uVar5;
        local_b8 = uVar3;
        local_b0 = uVar4;
        FUN_18020d408(param_2 + 4,param_1,0x36,(uint)*pbVar8 | (uint)*pbVar9 << 0x14 | 0x10200,
                      local_c0,0x20);
        if ((*param_2 >> 9 & 1) != 0) {
          local_a8 = 0;
          *(byte *)(local_58 + (longlong)param_2) =
               *local_60 | *(byte *)(local_58 + (longlong)param_2);
          local_c0[0] = uVar5;
          local_b8 = uVar3;
          local_b0 = uVar4;
          FUN_18020d408(param_2 + 4,param_1,0x36,(uint)*local_48 | (uint)*local_50 << 0x14 | 0x10200
                        ,local_c0,0x20);
        }
      }
      else if ((*param_2 >> 9 & 1) == 0) {
        *(byte *)(lVar10 + (longlong)param_2) = *local_68 | *(byte *)(lVar10 + (longlong)param_2);
        FUN_1801b2058(param_1,param_2,(uint)*pbVar8 | (uint)*pbVar9 << 0x14 | 0x10200,0xf,uVar3,
                      local_70);
      }
      else {
        FUN_1801b2058(param_1,param_2,uVar3,0xf,uVar3,local_70);
        local_a8 = 0;
        *(byte *)(lVar10 + (longlong)param_2) = *local_68 | *(byte *)(lVar10 + (longlong)param_2);
        uVar4 = 0;
        if (uVar1 != 0) {
          uVar4 = 0xe4;
        }
        uVar5 = 1;
        if (uVar1 != 0) {
          uVar5 = 0xf;
        }
        local_c0[0] = uVar5;
        local_b8 = uVar3;
        local_b0 = uVar4;
        FUN_18020d408(param_2 + 4,param_1,0x36,(uint)*pbVar8 | (uint)*pbVar9 << 0x14 | 0x10200,
                      local_c0,0x20);
        local_a8 = 0;
        *(byte *)(local_58 + (longlong)param_2) =
             *local_60 | *(byte *)(local_58 + (longlong)param_2);
        local_c0[0] = uVar5;
        local_b8 = uVar3;
        local_b0 = uVar4;
        FUN_18020d408(param_2 + 4,param_1,0x36,(uint)*local_48 | (uint)*local_50 << 0x14 | 0x10200,
                      local_c0,0x20);
      }
    }
  }
  if (uVar3 != uVar7) {
    FUN_18020c028(param_2 + 4,uVar3);
  }
  return;
}

