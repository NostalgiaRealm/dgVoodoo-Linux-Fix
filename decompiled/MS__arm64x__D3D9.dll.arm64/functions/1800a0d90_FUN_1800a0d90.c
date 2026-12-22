/*
 * FUN_1800a0d90 at 1800a0d90
 * undefined FUN_1800a0d90(void)
 * Address ranges: 1800a0d90-1800a12cf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800a0d90(undefined8 param_1,uint *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte bVar8;
  uint uVar9;
  longlong lVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  longlong lVar14;
  undefined8 in_stack_ffffffffffffff60;
  int local_70;
  byte *local_68;
  byte *local_60;
  byte *pbStack_58;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffffffffff60 >> 0x20);
  uVar3 = *param_2;
  if ((uVar3 & 0x70) == 0) {
    pbVar13 = &DAT_18022a224;
    local_68 = &DAT_18022a22c;
    pbVar12 = (byte *)0x18022a227;
    pbVar11 = &DAT_18022a226;
    local_70 = 2;
    local_60 = &DAT_18022a22f;
    pbStack_58 = &DAT_18022a22e;
    lVar14 = 0x81;
    bVar8 = 1;
    lVar10 = 0x82;
    uVar9 = 0x110200;
  }
  else {
    lVar14 = 0x83;
    lVar10 = 0x84;
    uVar9 = 0x410200;
    if ((uVar3 & 0x70) == 0x10) {
      local_70 = 0;
      pbVar13 = &DAT_18022a234;
      local_68 = &DAT_18022a23c;
      pbVar12 = &DAT_18022a237;
      pbVar11 = &DAT_18022a236;
      local_60 = &DAT_18022a23f;
      pbStack_58 = &DAT_18022a23e;
      bVar8 = 0xf;
    }
    else {
      pbVar13 = &DAT_18022a234;
      local_68 = &DAT_18022a23c;
      pbVar12 = &DAT_18022a237;
      pbVar11 = &DAT_18022a236;
      local_60 = &DAT_18022a23f;
      pbStack_58 = &DAT_18022a23e;
      bVar8 = 0xf;
      if ((uVar3 & 0x70) == 0x20) {
        local_70 = 1;
      }
      else {
        local_70 = 0;
      }
    }
  }
  if (((uVar3 >> 0x11 & 1) == 0) || (bVar2 = true, (uVar3 & 0x180) != 0)) {
    bVar2 = false;
  }
  if (((uVar3 & 0xa000) == 0) && ((((uVar3 & 0x70) != 0 || (bVar2)) && ((uVar3 >> 9 & 1) == 0)))) {
    *(byte *)(lVar14 + (longlong)param_2) = bVar8 | *(byte *)(lVar14 + (longlong)param_2);
  }
  else {
    uVar9 = 0;
  }
  uVar3 = *param_2;
  if (((uVar3 >> 0x11 & 1) == 0) || (bVar2 = true, (uVar3 & 0x180) != 0)) {
    bVar2 = false;
  }
  if ((uVar3 & 0xa000) == 0) {
    if ((uVar3 & 0x70) == 0) {
      if (!bVar2) goto LAB_1800a0f30;
LAB_1800a0f08:
      iVar4 = 2;
    }
    else {
LAB_1800a0f10:
      if (((uVar3 & 0x70) == 0x10) || ((uVar3 & 0x70) != 0x20)) goto LAB_1800a0f68;
      iVar4 = 1;
    }
  }
  else {
LAB_1800a0f30:
    uVar1 = uVar3 & 0xf;
    if (uVar1 < 8) {
      if ((0xdfU >> (ulonglong)uVar1 & 1) == 0) {
        if (uVar1 == 5) {
LAB_1800a0f50:
          if ((uVar3 & 0x70) != 0) goto LAB_1800a0f10;
          goto LAB_1800a0f08;
        }
      }
      else if ((uVar3 >> 0xd & 1) == 0) {
        if ((uVar3 >> 0xf & 1) != 0) goto LAB_1800a0f08;
        goto LAB_1800a0f50;
      }
    }
LAB_1800a0f68:
    iVar4 = 0;
  }
  uVar1 = uVar3 & 0xf;
  if ((uVar1 < 5) ||
     ((1 < uVar1 - 6 && uVar1 == 5 &&
      (((uVar3 & 0xc00) != 0 || ((uVar3 >> 7 & 1) != (uVar3 >> 8 & 1))))))) {
    uVar3 = FUN_1800a06c0(param_1,param_2,uVar9,iVar4,uVar3 >> 0xe & 1);
  }
  else {
    uVar3 = FUN_1800a0b00(param_1,param_2,uVar9,iVar4,uVar3 >> 0xe & 1);
  }
  if (uVar3 != 0) {
    if ((*param_2 >> 0xd & 1) != 0) {
      uVar5 = CONCAT44(uVar6,0xff);
      FUN_1800f1318(param_2 + 4,param_1,0x38,uVar3,7,uVar3,0xa4,uVar3,uVar5,0);
      uVar6 = (undefined4)((ulonglong)uVar5 >> 0x20);
    }
    if (((*param_2 >> 0xe & 1) != 0) && ((*param_2 & 0x70) != 0)) {
      if (iVar4 == 2) {
        uVar5 = 0xff;
      }
      else {
        uVar5 = 0x3f800000;
      }
      uVar6 = 0;
      FUN_1800f1318(param_2 + 4,param_1,0x36,uVar9,8,param_2[0x18],0xe4,uVar5,0);
    }
    if ((*param_2 >> 0xf & 1) != 0) {
      if (iVar4 != 2) {
        FUN_18009ced8(param_1,param_2,uVar3,0xf,uVar3,iVar4,2);
        iVar4 = 2;
      }
      FUN_1800f1318(param_2 + 4,param_1,1,uVar3,0xf,uVar3,0xe4,param_2[0x14],CONCAT44(uVar6,0xe4),
                    0xa0,0);
    }
    if ((uVar3 & 0x3f00) == 0 && (*param_2 & 0x70) == 0) {
      if ((*param_2 >> 9 & 1) == 0) {
        *(byte *)(lVar14 + (longlong)param_2) = *pbVar13 | *(byte *)(lVar14 + (longlong)param_2);
        uVar9 = (uint)*pbVar11 | (uint)*pbVar12 << 0x14 | 0x10200;
      }
      else {
        uVar9 = 0;
      }
      iVar4 = FUN_18009d650(param_1,param_2,uVar3,iVar4,uVar9);
    }
    if (uVar9 == 0) {
      uVar1 = *param_2 & 0x70;
      if (iVar4 == local_70) {
        *(byte *)(lVar14 + (longlong)param_2) = *pbVar13 | *(byte *)(lVar14 + (longlong)param_2);
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = 0xe4;
        }
        uVar7 = 1;
        if (uVar1 != 0) {
          uVar7 = 0xf;
        }
        FUN_1800f1318(param_2 + 4,param_1,0x36,(uint)*pbVar11 | (uint)*pbVar12 << 0x14 | 0x10200,
                      uVar7,uVar3,uVar6,0);
        if ((*param_2 >> 9 & 1) == 0) goto LAB_1800a129c;
      }
      else {
        if ((*param_2 >> 9 & 1) == 0) {
          *(byte *)(lVar14 + (longlong)param_2) = *pbVar13 | *(byte *)(lVar14 + (longlong)param_2);
          FUN_18009ced8(param_1,param_2,(uint)*pbVar11 | (uint)*pbVar12 << 0x14 | 0x10200,0xf,uVar3)
          ;
          goto LAB_1800a129c;
        }
        FUN_18009ced8(param_1,param_2,uVar3,0xf,uVar3);
        *(byte *)(lVar14 + (longlong)param_2) = *pbVar13 | *(byte *)(lVar14 + (longlong)param_2);
        uVar6 = 0;
        if (uVar1 != 0) {
          uVar6 = 0xe4;
        }
        uVar7 = 1;
        if (uVar1 != 0) {
          uVar7 = 0xf;
        }
        FUN_1800f1318(param_2 + 4,param_1,0x36,(uint)*pbVar11 | (uint)*pbVar12 << 0x14 | 0x10200,
                      uVar7,uVar3,uVar6,0);
      }
      *(byte *)(lVar10 + (longlong)param_2) = *local_68 | *(byte *)(lVar10 + (longlong)param_2);
      FUN_1800f1318(param_2 + 4,param_1,0x36,(uint)*pbStack_58 | (uint)*local_60 << 0x14 | 0x10200,
                    uVar7,uVar3,uVar6,0);
    }
  }
LAB_1800a129c:
  if (uVar3 != uVar9) {
    func_0x00018020c028(param_2 + 4,uVar3);
  }
  return;
}

