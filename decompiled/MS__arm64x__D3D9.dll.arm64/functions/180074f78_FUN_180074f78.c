/*
 * FUN_180074f78 at 180074f78
 * undefined FUN_180074f78(void)
 * Address ranges: 180074f78-1800753b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180074f78(undefined8 param_1,undefined8 param_2,longlong param_3,uint param_4)

{
  byte bVar1;
  longlong lVar2;
  undefined4 uVar3;
  char *pcVar4;
  uint uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined8 local_130;
  longlong local_128;
  uint local_120;
  undefined1 local_11c;
  undefined1 local_11b;
  undefined2 local_11a;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 local_108;
  undefined4 uStack_104;
  uint local_100;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined2 local_fa;
  longlong local_f8;
  longlong lStack_f0;
  undefined8 local_e8;
  undefined1 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  local_130 = 0x4e475349;
  local_128 = 0x800000000;
  local_e8 = 0x210;
  local_e0 = 1;
  local_f8 = thunk_FUN_1800ffaf8(0x210);
  lStack_f0 = local_f8;
  FUN_1800f1678(&local_f8,&local_130,0x10);
  uVar9 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  if (*(char *)(param_3 + 0x1cb) == '\0') {
    uVar8 = 0;
    if (*(int *)(param_3 + 0x158) != 0) {
      local_130 = param_3 + 0x146;
      local_118 = param_2;
      do {
        uVar3 = 0;
        bVar1 = *(byte *)(local_130 + (ulonglong)uVar9);
        uVar6 = 3;
        if (bVar1 == 2) {
          uVar6 = 1;
        }
        if ((param_4 & 1) == 0) {
          uVar7 = (ulonglong)bVar1;
          if (bVar1 == 0x10) {
            uVar7 = 1;
          }
          uVar8 = (uint)(*(ulonglong *)(*(longlong *)(param_3 + 0x1b0) + 0x48) >>
                        ((uVar7 & 0xf) << 2)) & 0xf;
          if (uVar8 < 2) {
LAB_180075234:
            uVar6 = 3;
            goto LAB_180075238;
          }
          if (uVar8 - 3 < 2) {
            uVar6 = 2;
            goto LAB_180075238;
          }
          if (1 < uVar8 - 5) {
            if (uVar8 != 2) goto LAB_180075234;
            uVar6 = 1;
            goto LAB_180075238;
          }
          uVar6 = 1;
          uVar10 = 1;
        }
        else {
LAB_180075238:
          uVar10 = 0xf;
        }
        pcVar4 = (char *)0x0;
        switch((uint)bVar1) {
        case 0:
          pcVar4 = s_POSITION_18022d170;
          goto LAB_180075318;
        case 1:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 9;
          break;
        case 2:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 10;
          break;
        case 3:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 8;
          break;
        case 4:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 0xd;
          uVar10 = 1;
          break;
        case 5:
          pcVar4 = s_COLOR_18022df78;
          goto LAB_180075318;
        case 6:
          pcVar4 = s_COLOR_18022df78;
          goto LAB_180075284;
        case 7:
          pcVar4 = s_TEXCOORD_18022d180;
          goto LAB_180075318;
        case 8:
          pcVar4 = s_TEXCOORD_18022d180;
LAB_180075284:
          uVar3 = 1;
          break;
        case 9:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 2;
          break;
        case 10:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 3;
          break;
        case 0xb:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 4;
          break;
        case 0xc:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 5;
          break;
        case 0xd:
          pcVar4 = s_TEXCOORD_18022d180;
          uVar3 = 6;
          break;
        case 0xe:
          uVar3 = 7;
          pcVar4 = s_TEXCOORD_18022d180;
          break;
        case 0xf:
          uVar3 = 0xb;
          pcVar4 = s_TEXCOORD_18022d180;
          break;
        case 0x11:
          uVar10 = 7;
          pcVar4 = s_NFACT_18022e0f8;
LAB_180075318:
          uVar3 = 0;
        }
        local_110 = func_0x00018020b6b0(&local_d0,pcVar4);
        local_fb = *(undefined1 *)(param_3 + 0x134 + (ulonglong)(uint)bVar1);
        local_108 = 0;
        local_fa = 0;
        uStack_10c = uVar3;
        uStack_104 = uVar6;
        local_100 = uVar9;
        local_fc = uVar10;
        FUN_1800f1678(&local_f8,&local_110,0x18);
        uVar8 = *(uint *)(param_3 + 0x158);
        uVar9 = uVar9 + 1;
        param_2 = local_118;
      } while (uVar9 < uVar8);
    }
  }
  else {
    uVar8 = 0;
    local_118 = param_2;
    do {
      uVar5 = 3;
      if (uVar9 == 2) {
        uVar5 = 1;
      }
      if ((param_4 & 1) == 0) {
        uVar5 = uVar9;
        if (uVar9 == 0x10) {
          uVar5 = 1;
        }
        uVar5 = (uint)(*(ulonglong *)(*(longlong *)(param_3 + 0x1b0) + 0x48) >>
                      (((ulonglong)uVar5 & 0xf) << 2)) & 0xf;
        if (uVar5 < 2) {
LAB_180075080:
          uVar5 = 3;
          goto LAB_180075084;
        }
        if (uVar5 - 3 < 2) {
          uVar5 = 2;
          goto LAB_180075084;
        }
        if (1 < uVar5 - 5) {
          if (uVar5 != 2) goto LAB_180075080;
          uVar5 = 1;
          goto LAB_180075084;
        }
        uVar5 = 1;
        uVar10 = 1;
      }
      else {
LAB_180075084:
        uVar10 = 0xf;
      }
      pcVar4 = s_COLOR_18022df78;
      switch(uVar9) {
      case 0:
        pcVar4 = s_POSITION_18022d170;
        goto LAB_1800750ac;
      case 1:
        uVar6 = 9;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 2:
        uVar6 = 10;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 3:
        uVar6 = 8;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 4:
        uVar6 = 0xd;
        uVar10 = 1;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 5:
LAB_1800750ac:
        uVar6 = 0;
        break;
      case 6:
        uVar6 = 1;
        break;
      case 7:
        uVar6 = 0;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 8:
        uVar6 = 1;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 9:
        uVar6 = 2;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 10:
        uVar6 = 3;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 0xb:
        uVar6 = 4;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 0xc:
        uVar6 = 5;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 0xd:
        uVar6 = 6;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 0xe:
        uVar6 = 7;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      case 0xf:
        uVar6 = 0xb;
        pcVar4 = s_TEXCOORD_18022d180;
        break;
      default:
        goto switchD_1800750a0_default;
      }
      uVar3 = func_0x00018020b6b0(&local_d0,pcVar4);
      local_130 = CONCAT44(uVar6,uVar3);
      local_128 = (ulonglong)uVar5 << 0x20;
      local_11a = 0;
      local_120 = (uint)*(byte *)(param_3 + (ulonglong)uVar9 + 0x146);
      local_11b = *(undefined1 *)(param_3 + (ulonglong)uVar9 + 0x134);
      local_11c = uVar10;
      FUN_1800f1678(&local_f8,&local_130,0x18);
      uVar8 = uVar8 + 1;
switchD_1800750a0_default:
      uVar9 = uVar9 + 1;
      param_2 = local_118;
    } while (uVar9 < 0x11);
  }
  FUN_1800f1990(&local_f8,uVar8,&local_d0);
  lVar2 = local_f8;
  FUN_1800f1678(param_2,local_f8,lStack_f0 - local_f8);
  thunk_FUN_1800ffb38(lVar2);
  return 1;
}

