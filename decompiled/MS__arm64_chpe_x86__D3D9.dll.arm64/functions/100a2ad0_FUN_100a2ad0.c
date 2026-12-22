/*
 * FUN_100a2ad0 at 100a2ad0
 * undefined FUN_100a2ad0(void)
 * Address ranges: 100a2ad0-100a2cc7;100a2cd4-100a2f97
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100a2ad0(undefined8 param_1,undefined4 param_2,int param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined8 local_c0;
  longlong local_b8;
  uint local_b0;
  undefined1 local_ac;
  undefined1 local_ab;
  undefined2 local_aa;
  uint local_a8;
  int local_a0;
  int iStack_9c;
  undefined4 local_98;
  undefined1 local_94;
  uint *local_90;
  undefined4 local_8c;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_a8 = param_4 & 0xff;
  local_c0 = 0x4e475349;
  local_b8 = 0x800000000;
  local_98 = 0x210;
  local_94 = 1;
  local_8c = param_2;
  local_a0 = FUN_10156250(0x210);
  iStack_9c = local_a0;
  FUN_10143a88(&local_a0,&local_c0,0x10);
  uVar10 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(char *)(param_3 + 0x1b3) == '\0') {
    if (*(uint *)(param_3 + 0x148) == 0) {
      uVar6 = 0;
    }
    else {
      local_90 = (uint *)(param_3 + 0x148);
      do {
        bVar1 = *(byte *)(uVar10 + param_3 + 0x136);
        uVar8 = (ulonglong)bVar1;
        uVar7 = 0;
        uVar6 = 3;
        if (bVar1 == 2) {
          uVar6 = 1;
        }
        if (local_a8 == 0) {
          if (bVar1 == 0x10) {
            uVar8 = 1;
          }
          uVar6 = (uint)(*(ulonglong *)(*(int *)(param_3 + 0x1a0) + 0x48) >> ((uVar8 & 0xf) << 2)) &
                  0xf;
          if (uVar6 < 2) {
LAB_100a2dec:
            uVar6 = 3;
          }
          else if (uVar6 - 3 < 2) {
            uVar6 = 2;
          }
          else {
            if (uVar6 - 5 < 2) {
              uVar6 = 1;
              uVar9 = 1;
              goto LAB_100a2e04;
            }
            if (uVar6 != 2) goto LAB_100a2dec;
            uVar6 = 1;
          }
          uVar9 = 0xf;
        }
        else {
          uVar9 = 0xf;
        }
LAB_100a2e04:
        pcVar4 = (char *)0x0;
        switch(bVar1) {
        case 0:
          pcVar4 = s_POSITION_10186478;
          goto LAB_100a2ee4;
        case 1:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 9;
          break;
        case 2:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 10;
          break;
        case 3:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 8;
          break;
        case 4:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 0xd;
          uVar9 = 1;
          break;
        case 5:
          pcVar4 = s_COLOR_10187144;
          goto LAB_100a2ee4;
        case 6:
          pcVar4 = s_COLOR_10187144;
          goto LAB_100a2e50;
        case 7:
          pcVar4 = s_TEXCOORD_10186488;
          goto LAB_100a2ee4;
        case 8:
          pcVar4 = s_TEXCOORD_10186488;
LAB_100a2e50:
          uVar7 = 1;
          break;
        case 9:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 2;
          break;
        case 10:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 3;
          break;
        case 0xb:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 4;
          break;
        case 0xc:
          pcVar4 = s_TEXCOORD_10186488;
          uVar7 = 5;
          break;
        case 0xd:
          uVar7 = 6;
          pcVar4 = s_TEXCOORD_10186488;
          break;
        case 0xe:
          uVar7 = 7;
          pcVar4 = s_TEXCOORD_10186488;
          break;
        case 0xf:
          uVar7 = 0xb;
          pcVar4 = s_TEXCOORD_10186488;
          break;
        case 0x11:
          uVar9 = 7;
          pcVar4 = &DAT_101873c0;
LAB_100a2ee4:
          uVar7 = 0;
        }
        uVar3 = FUN_10143bc8(&local_80,pcVar4);
        local_c0 = CONCAT44(uVar7,uVar3);
        local_ab = *(undefined1 *)((uint)bVar1 + param_3 + 0x124);
        local_b8 = (ulonglong)uVar6 << 0x20;
        local_aa = 0;
        local_b0 = uVar10;
        local_ac = uVar9;
        FUN_10143a88(&local_a0,&local_c0,0x18);
        uVar10 = uVar10 + 1;
        uVar6 = *local_90;
      } while (uVar10 < uVar6);
    }
  }
  else {
    uVar6 = 0;
    do {
      uVar5 = 3;
      if (uVar10 == 2) {
        uVar5 = 1;
      }
      if (local_a8 == 0) {
        uVar5 = uVar10;
        if (uVar10 == 0x10) {
          uVar5 = 1;
        }
        uVar5 = (uint)(*(ulonglong *)(*(int *)(param_3 + 0x1a0) + 0x48) >>
                      (((ulonglong)uVar5 & 0xf) << 2)) & 0xf;
        if (uVar5 < 2) {
LAB_100a2be4:
          uVar5 = 3;
        }
        else if (uVar5 - 3 < 2) {
          uVar5 = 2;
        }
        else {
          if (uVar5 - 5 < 2) {
            uVar5 = 1;
            uVar9 = 1;
            goto LAB_100a2bfc;
          }
          if (uVar5 != 2) goto LAB_100a2be4;
          uVar5 = 1;
        }
        uVar9 = 0xf;
      }
      else {
        uVar9 = 0xf;
      }
LAB_100a2bfc:
      pcVar4 = s_COLOR_10187144;
      switch(uVar10) {
      default:
        pcVar4 = s_POSITION_10186478;
        goto LAB_100a2cd4;
      case 1:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 9;
        break;
      case 2:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 10;
        break;
      case 3:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 8;
        break;
      case 4:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 0xd;
        uVar9 = 1;
        break;
      case 5:
        goto LAB_100a2cd4;
      case 6:
        goto LAB_100a2c40;
      case 7:
        pcVar4 = s_TEXCOORD_10186488;
LAB_100a2cd4:
        uVar7 = 0;
        break;
      case 8:
        pcVar4 = s_TEXCOORD_10186488;
LAB_100a2c40:
        uVar7 = 1;
        break;
      case 9:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 2;
        break;
      case 10:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 3;
        break;
      case 0xb:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 4;
        break;
      case 0xc:
        pcVar4 = s_TEXCOORD_10186488;
        uVar7 = 5;
        break;
      case 0xd:
        uVar7 = 6;
        pcVar4 = s_TEXCOORD_10186488;
        break;
      case 0xe:
        uVar7 = 7;
        pcVar4 = s_TEXCOORD_10186488;
        break;
      case 0xf:
        uVar7 = 0xb;
        pcVar4 = s_TEXCOORD_10186488;
        break;
      case 0x10:
        goto switchD_100a2c0c_caseD_10;
      }
      uVar3 = FUN_10143bc8(&local_80,pcVar4);
      local_b8 = (ulonglong)uVar5 << 0x20;
      local_c0 = CONCAT44(uVar7,uVar3);
      local_aa = 0;
      local_b0 = (uint)*(byte *)(uVar10 + param_3 + 0x136);
      local_ab = *(undefined1 *)(uVar10 + param_3 + 0x124);
      local_ac = uVar9;
      FUN_10143a88(&local_a0,&local_c0,0x18);
      uVar6 = uVar6 + 1;
switchD_100a2c0c_caseD_10:
      uVar10 = uVar10 + 1;
    } while (uVar10 < 0x11);
  }
  FUN_10143ef8(&local_a0,uVar6,&local_80);
  iVar2 = local_a0;
  FUN_10143a88(local_8c,local_a0,iStack_9c - local_a0);
  FUN_10156270(iVar2);
  return 1;
}

