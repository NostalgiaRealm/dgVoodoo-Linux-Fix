/*
 * FUN_1006b1f1 at 1006b1f1
 * uint * __thiscall FUN_1006b1f1(void * this, uint * param_1, int param_2, int * param_3, undefined1 * param_4)
 * Address ranges: 1006b1f1-1006c286
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint * __thiscall
FUN_1006b1f1(void *this,uint *param_1,int param_2,int *param_3,undefined1 *param_4)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  char cVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint local_90;
  byte local_8c;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  uint local_70;
  byte local_6c;
  uint local_60;
  undefined1 local_5c;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  uint local_40;
  undefined1 local_3c;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  uint *local_1c;
  void *local_18;
  byte local_11;
  
  local_20 = (int *)*param_1;
  local_1c = param_1 + 1;
  uVar5 = (uint)local_20 & 0xffff;
  local_18 = this;
  if (uVar5 < 0x27) {
    if (uVar5 != 0x26) {
      if (0x1f < uVar5) {
        if (uVar5 == 0x20) {
          puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,2,0,param_2,param_3,'\0','\x01');
          piVar8 = (int *)(param_2 + 0x18);
          local_40 = FUN_100c3a43((int)piVar8,4,'\0');
          local_3c = 1;
          local_30 = 0xffffffff;
          local_90 = *(uint *)(param_2 + 0xa8);
          local_8c = 0;
          local_80 = 0;
          local_2c = 0xffffffff;
          local_28 = 0xffffffff;
          local_24 = 0xffffffff;
          local_7c = 0xffffffff;
          local_78 = 0xffffffff;
          local_74 = 0xffffffff;
          FUN_100c490d(piVar8,param_3,0x2f);
          FUN_100c490d(piVar8,param_3,0x38);
          FUN_100c490d(piVar8,param_3,0x39);
          FUN_100c490d(piVar8,param_3,0x37);
          FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x19,
                       (uint *)(param_2 + 0x310),(uint *)0x100);
          return puVar2;
        }
        if (uVar5 == 0x21) {
          puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,2,0,param_2,param_3,'\0','\0');
          local_60 = FUN_100c3a43(param_2 + 0x18,4,'\0');
          local_5c = 7;
          local_50 = 0xffffffff;
          local_4c = 0xffffffff;
          local_48 = 0xffffffff;
          local_44 = 0xffffffff;
          FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0x52);
          FUN_100c490d((int *)(param_2 + 0x18),param_3,0x38);
          local_60 = local_60 | 0x80000000;
          FUN_100c4ca8(*(byte *)(param_2 + 0x3f4),0x52);
          bVar1 = FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),9);
          FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x32,
                       (uint *)(param_2 + 0x310),(uint *)(bVar1 | 0x100));
          return puVar2;
        }
        if (uVar5 == 0x22) {
          puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,3,0,param_2,param_3,'\0','\x01');
          local_1c = (uint *)(param_2 + 0x18);
          local_40 = FUN_100c3a43((int)local_1c,4,'\x01');
          local_90 = *(uint *)(param_2 + 0xac);
          local_20 = (int *)(param_2 + 0x3c0);
          local_3c = 0xf;
          local_80 = 0;
          local_7c = 0;
          local_78 = 0;
          local_74 = 0;
          local_30 = 0xffffffff;
          local_2c = 0xffffffff;
          local_28 = 0xffffffff;
          local_24 = 0xffffffff;
          local_8c = 0xe4;
          FUN_100c490d((int *)(param_2 + 0x18),param_3,0x31);
          local_40 = local_40 | 0x80000000;
          local_18 = (void *)(param_2 + 0x310);
          if (*(int *)(param_2 + 0x470) == 0) {
            local_60 = FUN_100c3a43(param_2 + 0x18,4,'\0');
            puVar7 = local_1c;
            local_50 = 0xffffffff;
            local_4c = 0xffffffff;
            local_48 = 0xffffffff;
            local_44 = 0xffffffff;
            local_5c = 0xf;
            FUN_100c490d((int *)local_1c,param_3,0x31);
            FUN_100c490d((int *)puVar7,param_3,0x1e);
            FUN_100c490d((int *)puVar7,param_3,0x2b);
          }
          else {
            puVar7 = (uint *)(param_2 + 0x18);
            FUN_100c490d((int *)puVar7,param_3,0x2b);
          }
          FUN_100c3ae1((int)puVar7,local_40);
          return puVar2;
        }
        if (uVar5 == 0x23) {
          *(undefined4 *)(param_2 + 0x474) = 0;
          puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,1,0,param_2,param_3,'\0','\x01');
          FUN_10071417(local_18,param_2,param_3);
          return puVar2;
        }
        if (uVar5 == 0x24) {
          puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,1,0,param_2,param_3,'\0','\0');
          piVar8 = (int *)(param_2 + 0x18);
          local_40 = FUN_100c3a43((int)piVar8,4,'\0');
          local_3c = 1;
          local_30 = 0xffffffff;
          local_2c = 0xffffffff;
          local_28 = 0xffffffff;
          local_24 = 0xffffffff;
          FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),0xa4);
          FUN_100c490d(piVar8,param_3,0x10);
          FUN_100c490d(piVar8,param_3,0x44);
          local_8c = 0xe4;
          local_80 = 0x7f800000;
          local_90 = *(uint *)(param_2 + 0xa8);
          local_7c = 0xffffffff;
          local_78 = 0xffffffff;
          local_74 = 0xffffffff;
          FUN_100c490d(piVar8,param_3,0x27);
          FUN_100c490d(piVar8,param_3,1);
          FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x38,
                       (uint *)(param_2 + 0x310),(uint *)0x100);
          return puVar2;
        }
        if (uVar5 == 0x25) {
          uVar5 = 3;
          if (*(char *)(*(int *)(param_2 + 0x10) + 0x4aa0) == '\x03') {
            uVar5 = 1;
          }
          puVar7 = (uint *)FUN_100713d2(local_1c,0xf0000,uVar5,0,param_2,param_3,'\0','\0');
          puVar2 = (uint *)(param_2 + 0x310);
          if ((*local_1c & 0xf0000) == 0x10000) {
            local_90 = *(uint *)(param_2 + 0xb0);
            puVar10 = &local_90;
            puVar9 = puVar2;
          }
          else {
            if ((*local_1c & 0xf0000) != 0x20000) {
              if ((*puVar2 >> 0x1e & 1) == 0) {
                FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x4d,
                             (uint *)0x102,puVar2);
                return puVar7;
              }
              local_60 = FUN_100c3a43(param_2 + 0x18,4,'\0');
              local_50 = 0xffffffff;
              local_4c = 0xffffffff;
              local_48 = 0xffffffff;
              local_44 = 0xffffffff;
              local_5c = 0x54;
              FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x4d,(uint *)0x102,
                           &local_60);
              FUN_10073360(local_18,param_2,param_3,0x36,(uint *)(param_2 + 0x310),&local_60);
              return puVar7;
            }
            local_90 = *(uint *)(param_2 + 0xb0);
            puVar9 = &local_90;
            puVar10 = puVar2;
          }
          local_74 = 0xffffffff;
          local_78 = 0xffffffff;
          local_7c = 0xffffffff;
          local_80 = 0xffffffff;
          local_8c = 0;
          FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x4d,puVar10,puVar9);
          return puVar7;
        }
        return param_1;
      }
      if (uVar5 == 0x1f) {
switchD_1006bc8b_caseD_2f:
        return param_1 + 3;
      }
      if (uVar5 == 0x12) {
        puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,3,0,param_2,param_3,'\0','\0');
        local_11 = *(undefined1 *)(param_2 + 0x314);
        local_90 = FUN_100c3a43(param_2 + 0x18,4,'\0');
        puVar7 = (uint *)(param_2 + 0x420);
        local_8c = local_11;
        *puVar7 = *puVar7 ^ 0x80000000;
        local_80 = 0xffffffff;
        local_7c = 0xffffffff;
        local_78 = 0xffffffff;
        local_74 = 0xffffffff;
        FUN_100c490d((int *)(param_2 + 0x18),param_3,0);
        *puVar7 = *puVar7 ^ 0x80000000;
        FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                     CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_2 + 0x314)));
        FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x32,
                     (uint *)(param_2 + 0x310),(uint *)(param_2 + 0x3c0));
        return puVar2;
      }
      if (uVar5 == 0x19) {
        FUN_100c47f1((int *)(param_2 + 0x18),param_3,4);
        return local_1c;
      }
      if (uVar5 == 0x1a) {
        uVar5 = param_1[2];
        local_1c = (uint *)(uVar5 & 0xf000000);
        uVar6 = (uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800) >> 8;
        if (uVar6 == 0xe) {
          if ((*(char *)(param_2 + 200) == '\0') ||
             (*(char *)(*(int *)(param_2 + 0x10) + 0x4a0c + (uVar5 & 0x7ff)) == '\0')) {
            uVar5 = 5;
            if (local_1c != (uint *)0xd000000) {
              uVar5 = 0x40005;
            }
            FUN_100c47f1((int *)(param_2 + 0x18),param_3,uVar5);
          }
          else {
            iVar11 = *(int *)(*(int *)(param_2 + 0x10) + 0x4a1c + (uVar5 & 0x7ff) * 4);
            if (local_1c == (uint *)0xd000000) {
              if (iVar11 != 0) goto switchD_1006bc8b_caseD_2f;
            }
            else if (iVar11 == 0) goto switchD_1006bc8b_caseD_2f;
            FUN_100c47f1((int *)(param_2 + 0x18),param_3,4);
          }
        }
        else if (uVar6 == 0x13) {
          uVar5 = 5;
          if (local_1c != (uint *)0xd000000) {
            uVar5 = 0x40005;
          }
          FUN_100c47f1((int *)(param_2 + 0x18),param_3,uVar5);
        }
        goto switchD_1006bc8b_caseD_2f;
      }
      if (uVar5 != 0x1b) {
        if (uVar5 == 0x1c) {
          *param_4 = 1;
          return local_1c;
        }
        if (uVar5 != 0x1d) {
          if (uVar5 != 0x1e) {
            return param_1;
          }
          FUN_100c47f1((int *)(param_2 + 0x18),param_3,0x2c);
          goto LAB_1006c139;
        }
        goto switchD_1006bc8b_caseD_27;
      }
    }
    uVar6 = *(uint *)(param_2 + 0x2d8);
    if (3 < uVar6) {
      return param_1;
    }
    local_20 = *(int **)(param_2 + 0x2a0 + uVar6 * 4);
    *(uint *)(param_2 + 0x2d8) = uVar6 + 1;
    uVar3 = *local_1c;
    if (uVar5 == 0x1b) {
      uVar3 = param_1[2];
      *(uint *)(param_2 + 0x2dc) = uVar6 + 1;
      param_1 = local_1c;
    }
    if ((*(char *)(param_2 + 200) == '\0') ||
       (*(char *)(*(int *)(param_2 + 0x10) + 0x48f9 + (uVar3 & 0x7ff)) == '\0')) {
      local_1c = (uint *)(param_2 + 0x18);
      FUN_100c47f1((int *)local_1c,param_3,0x25);
    }
    else {
      local_18 = *(void **)(*(int *)(param_2 + 0x10) + 0x490c + (uVar3 & 0x7ff) * 0x10);
      local_1c = (uint *)(param_2 + 0x18);
      FUN_100c47f1((int *)(param_2 + 0x18),param_3,0x36);
    }
    FUN_100c47f1((int *)local_1c,param_3,0x24);
    FUN_100c47f1((int *)local_1c,param_3,0x30);
    FUN_100c47f1((int *)local_1c,param_3,3);
LAB_1006c139:
    return param_1 + 2;
  }
  if (0x4e < uVar5) {
    if (uVar5 == 0x5e) {
      puVar2 = (uint *)FUN_1006a8ca(local_1c,0xf0000,2,0,param_2,param_3,'\0','\0');
      FUN_1006b0e0((uint)local_20,param_2,param_3,'\x01');
      return puVar2;
    }
    if (uVar5 != 0x5f) {
      if (uVar5 != 0x60) {
        return param_1;
      }
      local_90 = *(uint *)(param_2 + 0x2b0) | 0x10000000;
      local_8c = (byte)(*local_1c >> 0x10) & 3;
      local_80 = 0xffffffff;
      local_7c = 0xffffffff;
      local_78 = 0xffffffff;
      local_74 = 0xffffffff;
      uVar5 = 3;
      if ((*local_1c & 0xf000000) != 0xd000000) {
        uVar5 = 0x40003;
      }
      FUN_100c490d((int *)(param_2 + 0x18),param_3,uVar5);
      goto LAB_1006c139;
    }
    uVar5 = param_1[3] & 0x7ff;
    local_20 = (int *)(param_1[3] >> 0x10);
    puVar2 = (uint *)FUN_1006a8ca(local_1c,0xf0000,2,0,param_2,param_3,'\0','\0');
    local_90 = 0;
    local_1c = (uint *)0x2;
    cVar4 = *(char *)(*(int *)(param_2 + 0x10) + 0x48b4 + uVar5) * '\b';
    if (cVar4 == '\x10') {
      local_1c = (uint *)0x2;
      iVar11 = 0;
      uVar6 = uVar5;
    }
    else if (cVar4 == '\x18') {
      uVar6 = uVar5 + 5;
      local_1c = (uint *)0x3;
      iVar11 = 1;
      uVar5 = uVar5 + 4;
    }
    else {
      if (cVar4 != ' ') goto LAB_1006c1d6;
      uVar6 = uVar5 + 10;
      local_1c = (uint *)0x3;
      iVar11 = 2;
      uVar5 = uVar5 + 8;
    }
    local_90 = FUN_100c39bd((uint *)(param_2 + 0x18),uVar5,iVar11,uVar6);
LAB_1006c1d6:
    local_8c = (byte)local_20;
    puVar7 = (uint *)(param_2 + 0x3c0);
    puVar9 = &local_70;
    for (iVar11 = 0xc; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    local_70 = local_70 | 0x10000000;
    local_80 = 0xffffffff;
    local_7c = 0xffffffff;
    local_78 = 0xffffffff;
    local_74 = 0xffffffff;
    local_6c = *(byte *)(param_2 + 0x3c4) >> 6;
    FUN_100c4ca8(*(byte *)(param_2 + 0x3c4),(&UNK_100d7328)[(int)local_1c]);
    FUN_100c490d((int *)(param_2 + 0x18),param_3,0x48);
    return puVar2;
  }
  if (uVar5 == 0x4e) {
    if (1 < *(byte *)(*(int *)(param_2 + 0x10) + 0x4aa0)) {
      puVar2 = (uint *)FUN_100713d2(local_1c,0xf0000,1,0,param_2,param_3,'\0','\x01');
      FUN_10073360(local_18,param_2,param_3,*(uint *)(param_2 + 0x470) | 0x19,
                   (uint *)(param_2 + 0x310),(uint *)(param_2 + 0x3c0));
      return puVar2;
    }
    return param_1;
  }
  switch(uVar5) {
  case 0x27:
switchD_1006bc8b_caseD_27:
    if (4 < *(uint *)(param_2 + 0x2d8)) {
      return local_1c;
    }
    *(uint *)(param_2 + 0x2d8) = *(uint *)(param_2 + 0x2d8) - 1;
    local_20 = (int *)(param_2 + 0x18);
    FUN_100c47f1(local_20,param_3,0x1e);
    piVar8 = local_20;
    if (uVar5 == 0x1d) {
      FUN_100c47f1(local_20,param_3,0x1e);
    }
    uVar5 = 0x16;
    goto LAB_1006bcff;
  case 0x28:
    uVar5 = *local_1c;
    local_20 = (int *)(uVar5 & 0xf000000);
    local_11 = *(byte *)(param_2 + 0x2e0 + (uint)*(byte *)(param_2 + 0x300));
    local_1c = (uint *)(uVar5 >> 0x14 & 0x700 | uVar5 & 0x1800);
    if ((uint)local_1c >> 8 == 0xe) {
      if ((*(char *)(param_2 + 200) != '\0') &&
         (*(char *)(*(int *)(param_2 + 0x10) + 0x4a0c + (uVar5 & 0x7ff)) != '\0')) {
        if (local_11 != 2) {
          local_11 = (*(int *)(*(int *)(param_2 + 0x10) + 0x4a1c + (uVar5 & 0x7ff) * 4) == 0) + 1;
        }
        bVar1 = *(byte *)(param_2 + 0x300) + 1;
        *(byte *)(param_2 + 0x300) = bVar1;
        *(byte *)(param_2 + 0x2e0 + (uint)bVar1) = local_11;
        *(bool *)(param_3 + 3) = local_11 != 2;
        goto LAB_1006c139;
      }
      uVar5 = 0x1f;
      if (local_20 != (int *)0xd000000) {
        uVar5 = 0x4001f;
      }
      FUN_100c47f1((int *)(param_2 + 0x18),param_3,uVar5);
      cVar4 = *(char *)(param_2 + 0x300);
    }
    else {
      if ((uint)local_1c >> 8 != 0x13) goto LAB_1006c139;
      uVar5 = 0x1f;
      if (local_20 != (int *)0xd000000) {
        uVar5 = 0x4001f;
      }
      FUN_100c47f1((int *)(param_2 + 0x18),param_3,uVar5);
      cVar4 = *(char *)(param_2 + 0x300);
      local_11 = (local_11 != 2) - 1U & 2;
    }
    *(byte *)(param_2 + 0x300) = cVar4 + 1U;
    *(byte *)(param_2 + 0x2e0 + (uint)(byte)(cVar4 + 1U)) = local_11;
    goto LAB_1006c139;
  case 0x29:
    param_1 = (uint *)FUN_1006abed(local_1c,2,0,param_2,'\0','\0');
    local_90 = FUN_1006b0e0((uint)local_20,param_2,param_3,'\0');
    local_90 = local_90 | 0x10000000;
    local_8c = 0;
    local_80 = 0xffffffff;
    local_7c = 0xffffffff;
    local_78 = 0xffffffff;
    local_74 = 0xffffffff;
    FUN_100c490d((int *)(param_2 + 0x18),param_3,0x4001f);
    bVar1 = *(byte *)(param_2 + 0x300) + 1;
    cVar4 = *(char *)(param_2 + 0x2e0 + (uint)*(byte *)(param_2 + 0x300));
    *(byte *)(param_2 + 0x300) = bVar1;
    *(byte *)(param_2 + 0x2e0 + (uint)bVar1) = (cVar4 != '\x02') - 1U & 2;
    break;
  case 0x2a:
    uVar5 = (uint)*(byte *)(param_2 + 0x300);
    cVar4 = *(char *)(uVar5 + 0x2e0 + param_2);
    if (cVar4 != '\0') {
      if (*(char *)(uVar5 + 0x2df + param_2) != '\x02') {
        cVar4 = (cVar4 == '\x01') + '\x01';
      }
      *(char *)(uVar5 + 0x2e0 + param_2) = cVar4;
      *(bool *)(param_3 + 3) = cVar4 != '\x02';
      return local_1c;
    }
    uVar5 = 0x12;
    goto LAB_1006bcf8;
  case 0x2b:
    if (*(char *)(param_2 + 0x2e0 + (uint)*(byte *)(param_2 + 0x300)) == '\0') {
      FUN_100c47f1((int *)(param_2 + 0x18),param_3,0x15);
    }
    bVar1 = *(char *)(param_2 + 0x300) - 1;
    *(byte *)(param_2 + 0x300) = bVar1;
    *(bool *)(param_3 + 3) = *(char *)(param_2 + 0x2e0 + (uint)bVar1) != '\x02';
    param_1 = local_1c;
    break;
  case 0x2c:
    uVar5 = 2;
LAB_1006bcf8:
    piVar8 = (int *)(param_2 + 0x18);
LAB_1006bcff:
    FUN_100c47f1(piVar8,param_3,uVar5);
    param_1 = local_1c;
    break;
  case 0x2d:
    param_1 = (uint *)FUN_1006abed(local_1c,2,0,param_2,'\0','\0');
    local_90 = FUN_1006b0e0((uint)local_20,param_2,param_3,'\0');
    local_90 = local_90 | 0x10000000;
    local_8c = 0;
    local_80 = 0xffffffff;
    local_7c = 0xffffffff;
    local_78 = 0xffffffff;
    local_74 = 0xffffffff;
    FUN_100c490d((int *)(param_2 + 0x18),param_3,0x40003);
    break;
  case 0x2e:
    param_1 = (uint *)FUN_100713d2(local_1c,0xf0000,1,0,param_2,param_3,'\0','\0');
    FUN_100c490d((int *)(param_2 + 0x18),param_3,0x40);
    FUN_100c490d((int *)(param_2 + 0x18),param_3,0x1b);
    break;
  case 0x2f:
    goto switchD_1006bc8b_caseD_2f;
  case 0x30:
    param_1 = param_1 + 6;
  }
  return param_1;
}

