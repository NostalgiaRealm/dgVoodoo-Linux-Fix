/*
 * FUN_10043a40 at 10043a40
 * undefined FUN_10043a40(void)
 * Address ranges: 10043a40-10044057
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10043a40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                ulonglong *param_5,int param_6,undefined4 *param_7,int *param_8,undefined4 param_9,
                undefined4 param_10,undefined1 param_11,undefined4 param_12,char param_13)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  ulonglong uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  code *extraout_w11;
  int extraout_w11_00;
  uint uVar14;
  code *extraout_w11_01;
  code *extraout_w11_02;
  int extraout_w13;
  undefined *local_108;
  undefined8 *puStack_104;
  uint local_100;
  uint local_fc;
  uint local_f8;
  uint uStack_f4;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined4 local_ec;
  undefined1 local_e8;
  uint local_e0;
  uint uStack_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  uint uStack_cc;
  uint local_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  ulonglong uStack_90;
  ulonglong uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  ulonglong uStack_70;
  ulonglong uStack_68;
  ulonglong local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  undefined4 local_48;
  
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
  local_50 = 0;
  local_48 = 0;
  FUN_10054440(&local_c0,param_5);
  uVar13 = uStack_58;
  uVar12 = local_c0;
  pcVar7 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_f8 = local_c0._4_4_;
  piVar1 = (int *)(param_1 + 0x11c);
  local_e8 = 0;
  local_c0 = local_c0 | 0x100000000;
  local_100 = (uint)uStack_58 & 0x30004800;
  local_fc = 0;
  local_f8 = local_f8 & 0x80808;
  uStack_f4 = uStack_58._4_4_;
  local_108 = &DAT_100cac60 + *piVar1 * 0xa4;
  puStack_104 = &local_c0;
  local_f0 = param_11;
  local_ef = extraout_w13 == 0;
  local_ec = 0xffffffff;
  uVar6 = uStack_58 & 0x200;
  if ((uStack_58 & 0x200) != 0) {
    iVar8 = FUN_10044318(param_1,&local_108);
    if (iVar8 < 0) {
      return iVar8;
    }
    uVar14 = 0;
    param_6 = *(int *)(&DAT_100cd32c + *piVar1 * 0x230);
    if (DAT_100d1a5c != 0) {
      do {
        if (param_6 != 0) break;
        uVar9 = (*pcVar7)();
        uVar11 = (*extraout_w11)(uVar9);
        if ((int)uVar11 == *piVar1) {
          iVar8 = *(int *)(*(int *)(DAT_100d1a6c + uVar14 * 4) + 0xf4);
          if (iVar8 != 0) {
            local_d8 = 0;
            local_e0 = (uint)*(ushort *)(iVar8 + 0x148);
            uStack_dc = (uint)*(ushort *)(iVar8 + 0x14a);
            uStack_cc = (uint)*(ushort *)(iVar8 + 0x14c);
            local_d0 = 0;
            local_c8 = (uint)*(ushort *)(iVar8 + 0x14e);
            uVar12 = FUN_10003738(uVar11,*piVar1,&local_e0);
            if ((uVar12 & 1) != 0) {
              param_6 = *(int *)(extraout_w11_00 + 4);
              goto LAB_10043c2c;
            }
          }
          param_6 = 0;
        }
LAB_10043c2c:
        uVar14 = uVar14 + 1;
      } while (uVar14 < DAT_100d1a5c);
    }
    goto LAB_10043d28;
  }
  if ((uStack_58 & 0x30004800) == 0) {
    if ((*(char *)(param_1 + 0x14c) == '\0' && (uVar12 & 0x8080800000000) == 0) &&
       ((((uint)uStack_58 >> 0xc & 1) == 0 || ((uStack_58._4_4_ >> 4 & 1) == 0)))) {
      uVar14 = 0x10004000;
    }
    else {
      uVar14 = 0x800;
    }
    uVar14 = uVar14 | (uint)uStack_58;
LAB_10043cac:
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar14);
  }
  else {
    uVar14 = (uint)uStack_58;
    if (local_100 != 0x800) {
      if (local_100 == 0x4000) {
        uVar14 = (uint)uStack_58 | 0x10004000;
        goto LAB_10043cac;
      }
      if ((local_100 + 0xefffc000 & 0xefffffff) != 0) {
        return -0x7789ff9c;
      }
    }
  }
  if ((*(char *)(param_1 + 0x14c) != '\0') && ((uVar13 & 0x30004000) != 0)) {
    return -0x7789ff9c;
  }
  local_fc = uVar14 & 0x30004000;
  if ((uVar14 & 0x21000) == 0) {
    iVar8 = FUN_100444f8(param_1,&local_108);
  }
  else if ((uVar14 & 0x21040) == 0x1000) {
    iVar8 = FUN_10044750(param_1,&local_108);
  }
  else {
    if ((uVar14 & 0x21040) != 0x20000) {
      return -0x7789ff9c;
    }
    iVar8 = FUN_10044c88(param_1,&local_108);
  }
  if (iVar8 < 0) {
    return iVar8;
  }
LAB_10043d28:
  if (param_13 == '\0') {
    iVar8 = -0x7789fe84;
    if (((param_6 == 0) && (*(char *)(param_1 + 0x14c) == '\0')) &&
       (uVar12 = FUN_10055388(&local_c0), (uVar12 & 1) != 0)) {
      uVar12 = FUN_1003e0b0(&local_c0);
      uVar12 = uVar12 & 0xffffffff;
    }
    else {
      uVar12 = 0;
    }
    if (uVar12 <= *(ulonglong *)(&DAT_100cd350 + *piVar1 * 0x230)) {
      iVar8 = -0x7ff8fff2;
      iVar10 = FUN_10039180(param_2,param_3,param_6,*(undefined4 *)(param_1 + 0x118),param_1,0,
                            &DAT_100cd2cc + *piVar1 * 0x46,&local_c0,local_ec);
      if (iVar10 != 0) {
        iVar8 = FUN_10052738(iVar10);
        *(int *)(param_1 + 0x124) = iVar8 + *(int *)(param_1 + 0x124);
        uVar13 = FUN_10048c98(iVar10,param_4);
        if ((uVar13 & 1) != 0) {
          (*pcVar7)();
          iVar8 = (*extraout_w11_01)(iVar10,param_4,param_7,0);
          if ((iVar8 == 0) &&
             (uVar13 = FUN_10044080(param_1,param_2,param_3,iVar10,param_4,&local_108),
             (uVar13 & 1) != 0)) {
            puVar2 = (uint *)(param_1 + 300);
            puVar3 = (uint *)(param_1 + 0x130);
            uVar14 = *puVar3;
            piVar4 = (int *)(param_1 + 0x128);
            if (*puVar2 == uVar14) {
              uVar5 = uVar14 << 1;
              if (uVar14 == 0) {
                uVar5 = 0x10;
              }
              iVar8 = uVar5 * 4;
              if (uVar5 >> 0x1e != 0) {
                iVar8 = -1;
              }
              iVar8 = FUN_1009ed10(iVar8);
              if (iVar8 == 0) {
                uVar9 = (*pcVar7)();
                (*extraout_w11_02)(uVar9);
                *param_7 = 0;
                return -0x7ff8fff2;
              }
              FUN_1009f000(iVar8,*piVar4,((ulonglong)*puVar3 & 0x3fffffff) << 2);
              FUN_1009ed30(*piVar4);
              *piVar4 = iVar8;
              *puVar3 = uVar5;
            }
            *(int *)(*piVar4 + *puVar2 * 4) = iVar10;
            *puVar2 = *puVar2 + 1;
            if (((uint)uStack_58 >> 9 & 1) != 0) {
              *(int *)(param_1 + 0xf4) = iVar10;
            }
            *(ulonglong *)(&DAT_100cd350 + *piVar1 * 0x230) =
                 *(longlong *)(&DAT_100cd350 + *piVar1 * 0x230) - uVar12;
            if (uVar6 != 0) {
              *(undefined4 *)(&DAT_100cd32c + *piVar1 * 0x230) = *(undefined4 *)(iVar10 + 4);
            }
            if (param_8 != (int *)0x0) {
              *param_8 = iVar10;
            }
            FUN_10038bb8(param_1,iVar10);
            return 0;
          }
          FUN_10049a78(iVar10);
        }
        iVar8 = -0x7fffbffb;
        FUN_10048be0(iVar10);
        FUN_1009ecc0(iVar10,0x1e8);
      }
    }
  }
  else {
    iVar8 = 0;
    param_5[1] = uStack_b8;
    *param_5 = local_c0;
    param_5[3] = uStack_a8;
    param_5[2] = uStack_b0;
    param_5[5] = uStack_98;
    param_5[4] = local_a0;
    param_5[7] = uStack_88;
    param_5[6] = uStack_90;
    param_5[9] = uStack_78;
    param_5[8] = local_80;
    param_5[0xb] = uStack_68;
    param_5[10] = uStack_70;
    param_5[0xd] = uStack_58;
    param_5[0xc] = local_60;
    param_5[0xe] = local_50;
    *(undefined4 *)(param_5 + 0xf) = local_48;
  }
  return iVar8;
}

