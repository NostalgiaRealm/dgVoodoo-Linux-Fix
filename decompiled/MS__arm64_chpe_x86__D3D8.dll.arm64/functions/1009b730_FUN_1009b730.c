/*
 * FUN_1009b730 at 1009b730
 * undefined FUN_1009b730(void)
 * Address ranges: 1009b730-1009bb9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1009b730(int param_1,undefined1 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  code *pcVar6;
  char cVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  ulonglong uVar11;
  undefined4 *puVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  uint uVar13;
  uint uVar14;
  uint uVar15;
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
  undefined4 local_70;
  uint local_6c;
  
  iVar10 = *(int *)(param_1 + 0x34);
  uVar11 = FUN_1009af68(param_1,param_2);
  if ((uVar11 & 1) == 0) {
    iVar10 = FUN_10097300(param_1);
    if (*(char *)(param_1 + 0xda) != '\0') {
      iVar10 = FUN_1009ce30(param_1);
    }
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
    if (*(uint *)(param_1 + 0x24) == 0) {
      uVar15 = 0;
    }
    else {
      do {
        if (*(uint *)(param_1 + 0x20) != 0) {
          uVar5 = 1 << (ulonglong)(uVar14 & 0x1f);
          uVar15 = 0;
          do {
            if (*(int *)(param_1 + 0x60) != 0) {
              iVar8 = (*(code *)PTR_FUN_10154214)
                                (*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x2c) * uVar14 * 0x1c
                                 + 0xc);
              uVar2 = 0;
              if (iVar8 == 0) {
                uVar2 = uVar5;
              }
              uVar13 = uVar2 | uVar13;
            }
            cVar7 = FUN_1009c098(param_1,uVar15,uVar14,1);
            uVar15 = uVar15 + 1;
            uVar2 = 0;
            if (cVar7 != '\0') {
              uVar2 = uVar5;
            }
            uVar13 = uVar13 | uVar2;
          } while (uVar15 < *(uint *)(param_1 + 0x20));
        }
        uVar14 = uVar14 + 1;
        uVar15 = *(uint *)(param_1 + 0x24);
      } while (uVar14 < uVar15);
    }
    if (iVar10 - 3U < 3) {
      piVar1 = (int *)(param_1 + 0xb8);
      if ((*piVar1 == 0) &&
         ((*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) != 0xa000
          || (*(int *)(param_1 + 0xe4) == 1)))) {
        uVar14 = *(uint *)(*(int *)(param_1 + 0xa8) + 0x1cf14);
        iVar10 = *(int *)(param_1 + 0x1c);
        if (*(uint *)(&DAT_1014be20 + iVar10 * 4) < uVar14) {
          if (uVar14 == 0x10) {
            iVar10 = 0x17;
          }
          else if (uVar14 == 0x18) {
            iVar10 = 0x18;
          }
          else if (uVar14 == 0x20) {
            iVar10 = 0x1b;
          }
        }
        FUN_100c0750(iVar10);
        pcVar6 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
        iVar10 = *(int *)(param_1 + 0x54);
        if (iVar10 != 0) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11_00)(iVar10,auStack_78);
          uStack_d4 = 5;
          if (uVar15 != 1) {
            uStack_d4 = 9;
          }
          local_d8 = local_bc;
          lStack_c8 = 0;
          local_d0 = 0xffffffff00000000;
          if (uVar15 == 1) {
            lStack_c8 = (ulonglong)local_6c << 0x20;
          }
          local_a8[8] = 0;
          local_a8[4] = 0;
          local_a8[5] = 0;
          local_a8[6] = 0;
          local_a8[7] = 5;
          local_a8[1] = 4;
          local_a8[2] = 0;
          piVar3 = local_a8;
          local_a8[9] = 0;
          local_a8[10] = 0;
          if (local_b0 == 0) {
            piVar3 = (int *)0x0;
          }
          local_a8[0] = local_b0;
          piVar4 = &local_d8;
          local_a8[3] = 0;
          if (local_bc == 0) {
            piVar4 = (int *)0x0;
          }
          *piVar1 = iVar10;
          uVar11 = FUN_10096280(param_1 + 0xac,piVar4,0,piVar3,local_70,local_6c,0);
          if ((uVar11 & 1) == 0) {
            *piVar1 = 0;
          }
          else {
            uVar9 = (*pcVar6)();
            (*extraout_w11_01)(uVar9);
          }
        }
      }
      if (*(char *)(param_1 + 0xda) == '\0') {
        iVar10 = *(int *)(param_1 + 0xc0);
      }
      else {
        iVar10 = FUN_1009ce30(param_1);
      }
    }
    else {
      piVar1 = (int *)(param_1 + 0xc0);
      if (*piVar1 == 0) {
        FUN_100c0c30(param_1,auStack_c0);
        if (*(char *)(param_1 + 0x150) != '\0') {
          iVar10 = 0x44;
          if (*(int *)(param_1 + 0x1c) == 0x15) {
            iVar10 = 0x54;
          }
          local_bc = *(int *)(iVar10 + *(int *)(param_1 + 4));
        }
        if (uVar15 == 1) {
          local_f0[1] = 5;
          local_f0[2] = 0;
        }
        else {
          local_f0[1] = 9;
          local_f0[2] = 0;
        }
        local_f0[3] = -1;
        local_f0[4] = 0;
        local_f0[5] = (int)(uVar15 == 1);
        puVar12 = (undefined4 *)(param_1 + 0x54);
        local_f0[0] = local_bc;
        uVar9 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
        (*extraout_w11)(uVar9,*puVar12,local_f0,piVar1);
      }
      iVar10 = *piVar1;
      if (uVar13 != 0) {
        FUN_10099088(param_1,param_1 + 0x48,param_1 + 0xac,uVar13,*(undefined4 *)(param_1 + 0x2c));
      }
      if (*(char *)(param_1 + 0xda) != '\0') {
        iVar10 = FUN_1009ce30(param_1);
      }
    }
  }
  return iVar10;
}

