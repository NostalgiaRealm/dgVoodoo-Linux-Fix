/*
 * FUN_180185ec8 at 180185ec8
 * undefined FUN_180185ec8(void)
 * Address ranges: 180185ec8-18018632b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180185ec8(undefined8 param_1,undefined8 param_2,longlong param_3,char param_4)

{
  uint uVar1;
  byte bVar2;
  longlong lVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  uint uVar10;
  undefined8 local_120;
  longlong local_118;
  uint local_110;
  undefined1 local_10c;
  undefined1 local_10b;
  undefined2 local_10a;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  uint local_f0;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined2 local_ea;
  longlong local_e8;
  longlong lStack_e0;
  undefined8 local_d8;
  undefined1 local_d0;
  longlong local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  local_120 = 0x4e475349;
  local_118 = 0x800000000;
  local_d8 = 0x210;
  local_d0 = 1;
  local_e8 = FUN_18021c090(0x210);
  lStack_e0 = local_e8;
  FUN_18020d770(&local_e8,&local_120,0x10);
  uVar10 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  if (*(char *)(param_3 + 0x1cb) == '\0') {
    uVar1 = 0;
    if (*(int *)(param_3 + 0x158) != 0) {
      local_c8 = param_3 + 0x146;
      local_120 = param_3 + 0x134;
      local_108 = param_2;
      do {
        uVar4 = 0;
        bVar2 = *(byte *)(local_c8 + (ulonglong)uVar10);
        uVar7 = 3;
        if (bVar2 == 2) {
          uVar7 = 1;
        }
        if (param_4 == '\0') {
          uVar8 = (ulonglong)bVar2;
          if (bVar2 == 0x10) {
            uVar8 = 1;
          }
          uVar1 = (uint)(*(ulonglong *)(*(longlong *)(param_3 + 0x1b0) + 0x48) >>
                        ((uVar8 & 0xf) << 2)) & 0xf;
          if (uVar1 < 2) {
LAB_1801861a8:
            uVar7 = 3;
            goto LAB_1801861ac;
          }
          if (uVar1 - 3 < 2) {
            uVar7 = 2;
            goto LAB_1801861ac;
          }
          if (1 < uVar1 - 5) {
            if (uVar1 != 2) goto LAB_1801861a8;
            uVar7 = 1;
            goto LAB_1801861ac;
          }
          uVar7 = 1;
          uVar9 = 1;
        }
        else {
LAB_1801861ac:
          uVar9 = 0xf;
        }
        pcVar5 = (char *)0x0;
        switch((uint)bVar2) {
        case 0:
          pcVar5 = s_POSITION_1802239e0;
          goto LAB_18018628c;
        case 1:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 9;
          break;
        case 2:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 10;
          break;
        case 3:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 8;
          break;
        case 4:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 0xd;
          uVar9 = 1;
          break;
        case 5:
          pcVar5 = s_COLOR_1802251d4;
          goto LAB_18018628c;
        case 6:
          pcVar5 = s_COLOR_1802251d4;
          goto LAB_1801861f8;
        case 7:
          pcVar5 = s_TEXCOORD_1802239f0;
          goto LAB_18018628c;
        case 8:
          pcVar5 = s_TEXCOORD_1802239f0;
LAB_1801861f8:
          uVar4 = 1;
          break;
        case 9:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 2;
          break;
        case 10:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 3;
          break;
        case 0xb:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 4;
          break;
        case 0xc:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 5;
          break;
        case 0xd:
          pcVar5 = s_TEXCOORD_1802239f0;
          uVar4 = 6;
          break;
        case 0xe:
          uVar4 = 7;
          pcVar5 = s_TEXCOORD_1802239f0;
          break;
        case 0xf:
          uVar4 = 0xb;
          pcVar5 = s_TEXCOORD_1802239f0;
          break;
        case 0x11:
          uVar9 = 7;
          pcVar5 = s_NFACT_1802254a0;
LAB_18018628c:
          uVar4 = 0;
        }
        local_100 = FUN_18020b6b0(&local_c0,pcVar5);
        local_f8 = 0;
        local_eb = *(undefined1 *)(local_120 + (ulonglong)(uint)bVar2);
        local_ea = 0;
        uStack_fc = uVar4;
        uStack_f4 = uVar7;
        local_f0 = uVar10;
        local_ec = uVar9;
        FUN_18020d770(&local_e8,&local_100,0x18);
        uVar10 = uVar10 + 1;
        uVar1 = *(uint *)(param_3 + 0x158);
        param_2 = local_108;
      } while (uVar10 < uVar1);
    }
  }
  else {
    uVar1 = 0;
    local_108 = param_2;
    do {
      uVar6 = 3;
      if (uVar10 == 2) {
        uVar6 = 1;
      }
      if (param_4 == '\0') {
        uVar6 = uVar10;
        if (uVar10 == 0x10) {
          uVar6 = 1;
        }
        uVar6 = (uint)(*(ulonglong *)(*(longlong *)(param_3 + 0x1b0) + 0x48) >>
                      (((ulonglong)uVar6 & 0xf) << 2)) & 0xf;
        if (uVar6 < 2) {
LAB_180185fd8:
          uVar6 = 3;
          goto LAB_180185fdc;
        }
        if (uVar6 - 3 < 2) {
          uVar6 = 2;
          goto LAB_180185fdc;
        }
        if (1 < uVar6 - 5) {
          if (uVar6 != 2) goto LAB_180185fd8;
          uVar6 = 1;
          goto LAB_180185fdc;
        }
        uVar6 = 1;
        uVar9 = 1;
      }
      else {
LAB_180185fdc:
        uVar9 = 0xf;
      }
      pcVar5 = s_COLOR_1802251d4;
      switch(uVar10) {
      case 0:
        pcVar5 = s_POSITION_1802239e0;
        goto LAB_180186004;
      case 1:
        uVar7 = 9;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 2:
        uVar7 = 10;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 3:
        uVar7 = 8;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 4:
        uVar7 = 0xd;
        uVar9 = 1;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 5:
LAB_180186004:
        uVar7 = 0;
        break;
      case 6:
        uVar7 = 1;
        break;
      case 7:
        uVar7 = 0;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 8:
        uVar7 = 1;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 9:
        uVar7 = 2;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 10:
        uVar7 = 3;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 0xb:
        uVar7 = 4;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 0xc:
        uVar7 = 5;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 0xd:
        uVar7 = 6;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 0xe:
        uVar7 = 7;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      case 0xf:
        uVar7 = 0xb;
        pcVar5 = s_TEXCOORD_1802239f0;
        break;
      default:
        goto switchD_180185ff8_default;
      }
      uVar4 = FUN_18020b6b0(&local_c0,pcVar5);
      local_120 = CONCAT44(uVar7,uVar4);
      local_118 = (ulonglong)uVar6 << 0x20;
      local_10a = 0;
      local_110 = (uint)*(byte *)(param_3 + (ulonglong)uVar10 + 0x146);
      local_10b = *(undefined1 *)(param_3 + (ulonglong)uVar10 + 0x134);
      local_10c = uVar9;
      FUN_18020d770(&local_e8,&local_120,0x18);
      uVar1 = uVar1 + 1;
switchD_180185ff8_default:
      uVar10 = uVar10 + 1;
      param_2 = local_108;
    } while (uVar10 < 0x11);
  }
  FUN_18020b988(&local_e8,uVar1,&local_c0);
  lVar3 = local_e8;
  FUN_18020d770(param_2,local_e8,lStack_e0 - local_e8);
  FUN_18021c0c0(lVar3);
  return 1;
}

