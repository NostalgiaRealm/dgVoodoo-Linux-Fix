/*
 * FUN_100bdad0 at 100bdad0
 * undefined FUN_100bdad0(void)
 * Address ranges: 100bdad0-100be1df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_100bdad0(int param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  undefined4 *extraout_w8;
  uint uVar13;
  uint uVar14;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  code *extraout_w11_04;
  code *extraout_w11_05;
  undefined4 *extraout_w15;
  uint uVar15;
  uint uVar16;
  int local_f0 [6];
  int local_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  longlong lStack_c8;
  undefined1 auStack_c0 [4];
  int local_bc;
  int local_b0;
  int local_a8 [12];
  undefined1 auStack_78 [8];
  uint local_70;
  uint local_6c;
  
  iVar10 = *(int *)(param_1 + 0x34);
  uVar11 = FUN_100bd308(param_1);
  if ((uVar11 & 1) == 0) {
    iVar10 = FUN_100b9680(param_1,param_2);
    if (*(char *)(param_1 + 0xda) == '\0') {
      return iVar10;
    }
    iVar10 = FUN_100bf470(param_1,param_2);
    return iVar10;
  }
  uVar16 = 0;
  uVar15 = 0;
  if (*(uint *)(param_1 + 0x24) == 0) {
    uVar13 = 0;
  }
  else {
    do {
      if (*(uint *)(param_1 + 0x20) != 0) {
        uVar14 = 1 << (ulonglong)(uVar15 & 0x1f);
        uVar13 = 0;
        do {
          if (*(int *)(param_1 + 0x60) != 0) {
            iVar7 = (*(code *)PTR_FUN_10191214)
                              (*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x2c) * uVar15 * 0x1c +
                               0xc);
            uVar3 = 0;
            if (iVar7 == 0) {
              uVar3 = uVar14;
            }
            uVar16 = uVar3 | uVar16;
          }
          cVar6 = FUN_100be6d8(param_1,uVar13,uVar15,1);
          uVar13 = uVar13 + 1;
          uVar3 = 0;
          if (cVar6 != '\0') {
            uVar3 = uVar14;
          }
          uVar16 = uVar16 | uVar3;
        } while (uVar13 < *(uint *)(param_1 + 0x20));
      }
      uVar15 = uVar15 + 1;
      uVar13 = *(uint *)(param_1 + 0x24);
    } while (uVar15 < uVar13);
  }
  iVar7 = param_1 + 0xac;
  if (2 < iVar10 - 3U) {
    piVar1 = (int *)(param_1 + 0xc0);
    if (*piVar1 == 0) {
      FUN_100e3dd0(param_1,auStack_c0);
      if (*(char *)(param_1 + 0x150) != '\0') {
        iVar10 = 0x44;
        if (*(int *)(param_1 + 0x1c) == 0x15) {
          iVar10 = 0x54;
        }
        local_bc = *(int *)(iVar10 + *(int *)(param_1 + 4));
      }
      if (uVar13 == 1) {
        local_f0[1] = 5;
        local_f0[2] = 0;
      }
      else {
        local_f0[1] = 9;
        local_f0[2] = 0;
      }
      local_f0[3] = -1;
      local_f0[4] = 0;
      local_f0[5] = (int)(uVar13 == 1);
      puVar12 = (undefined4 *)(param_1 + 0x54);
      local_f0[0] = local_bc;
      uVar8 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar8,*puVar12,local_f0,piVar1);
    }
    iVar10 = *piVar1;
    if ((param_2 != '\0') && (iVar10 != 0)) {
      FUN_100b90f0(iVar7,*(undefined4 *)(param_1 + 0x54));
      iVar10 = *(int *)(param_1 + 200);
    }
    if (uVar16 != 0) {
      FUN_100bb428(param_1,param_1 + 0x48,iVar7,uVar16,*(undefined4 *)(param_1 + 0x2c));
    }
    if (*(char *)(param_1 + 0xda) == '\0') {
      return iVar10;
    }
    goto LAB_100be170;
  }
  if ((*(int *)(param_1 + 0xb8) == 0) &&
     ((*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) != 0xa000 ||
      (*(int *)(param_1 + 0xe4) == 1)))) {
    uVar15 = *(uint *)(*(int *)(param_1 + 0xa8) + 0x1cf14);
    iVar10 = *(int *)(param_1 + 0x1c);
    if (*(uint *)(&DAT_10187d30 + iVar10 * 4) < uVar15) {
      if (uVar15 == 0x10) {
        iVar10 = 0x22;
      }
      else if (uVar15 == 0x18) {
        iVar10 = 0x23;
      }
      else if (uVar15 == 0x20) {
        iVar10 = 0x26;
      }
    }
    FUN_100e3818(iVar10);
    pcVar5 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
    iVar10 = *(int *)(param_1 + 0x54);
    if (iVar10 != 0) {
      (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11_00)(iVar10,auStack_78);
      uStack_d4 = 5;
      if (uVar13 != 1) {
        uStack_d4 = 9;
      }
      local_d8 = local_bc;
      lStack_c8 = 0;
      local_d0 = 0xffffffff00000000;
      if (uVar13 == 1) {
        lStack_c8 = (ulonglong)local_6c << 0x20;
      }
      local_a8[8] = 0;
      local_a8[4] = 0;
      local_a8[5] = 0;
      local_a8[6] = 0;
      local_a8[7] = 5;
      local_a8[1] = 4;
      local_a8[2] = 0;
      *(int *)(param_1 + 0xb8) = iVar10;
      piVar1 = local_a8;
      if (local_b0 == 0) {
        piVar1 = (int *)0x0;
      }
      local_a8[9] = 0;
      local_a8[10] = 0;
      piVar4 = &local_d8;
      local_a8[0] = local_b0;
      if (local_bc == 0) {
        piVar4 = (int *)0x0;
      }
      local_a8[3] = 0;
      piVar2 = (int *)(param_1 + 0xc0);
      uVar8 = **(undefined4 **)(param_1 + 0xb4);
      *piVar2 = 0;
      cVar6 = FUN_100b8650(iVar7,local_70,local_6c);
      if (cVar6 != '\0') {
        if (piVar4 != (int *)0x0) {
          (*pcVar5)();
          iVar10 = (*extraout_w11_01)(uVar8,*extraout_w8,piVar4,piVar2);
          if (iVar10 < 0) {
            cVar6 = '\0';
          }
        }
        if (cVar6 != '\0') {
          if (piVar1 != (int *)0x0 && (piVar1 != (int *)0x0 && local_6c != 0)) {
            iVar10 = *(int *)(param_1 + 0xbc);
            uVar15 = 0;
            do {
              if (local_70 != 0) {
                iVar7 = 0xb8;
                if (iVar10 != 0) {
                  iVar7 = 0xbc;
                }
                uVar16 = 0;
                do {
                  if (iVar10 == 0) {
                    piVar1[5] = 1;
                    uVar13 = uVar16;
                    uVar14 = uVar15;
                  }
                  else {
                    uVar13 = uVar15;
                    uVar14 = 1;
                  }
                  piVar1[3] = uVar13;
                  piVar1[4] = uVar14;
                  (*pcVar5)();
                  iVar9 = (*extraout_w11_02)(uVar8,*(undefined4 *)(param_1 + iVar7),piVar1);
                  if (iVar9 < 0) {
                    cVar6 = '\0';
                    break;
                  }
                  uVar16 = uVar16 + 1;
                } while (uVar16 < local_70);
              }
              uVar15 = uVar15 + 1;
            } while (uVar15 < local_6c);
            if (cVar6 == '\0') goto LAB_100be050;
          }
          uVar8 = (*pcVar5)();
          (*extraout_w11_05)(uVar8);
          goto LAB_100be164;
        }
      }
LAB_100be050:
      uVar15 = 0;
      if (local_6c != 0) {
        do {
          if (local_70 != 0) {
            uVar16 = 0;
            do {
              iVar10 = uVar16 + uVar15 * local_70;
              if (*(int *)(*(int *)(param_1 + 0xc4) + iVar10 * 0x1c) != 0) {
                uVar8 = (*pcVar5)();
                (*extraout_w11_03)(uVar8);
                *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar10 * 0x1c) = 0;
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < local_70);
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < local_6c);
      }
      if (*piVar2 != 0) {
        uVar8 = (*pcVar5)();
        (*extraout_w11_04)(uVar8);
        *piVar2 = 0;
      }
      *extraout_w15 = 0;
    }
  }
LAB_100be164:
  if (*(char *)(param_1 + 0xda) == '\0') {
    return *(int *)(param_1 + 0xc0);
  }
LAB_100be170:
  iVar10 = FUN_100bf470(param_1,param_2);
  return iVar10;
}

