/*
 * FUN_10098ae0 at 10098ae0
 * undefined FUN_10098ae0(void)
 * Address ranges: 10098ae0-10098fbb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10098ae0(int param_1)

{
  char *pcVar1;
  uint *puVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  code *pcVar9;
  bool bVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  ulonglong uVar15;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar16;
  uint uVar17;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  int local_a8 [12];
  undefined1 auStack_78 [8];
  uint local_70;
  uint uStack_6c;
  
  pcVar1 = (char *)(param_1 + 0xd8);
  *pcVar1 = '\0';
  if (*(int *)(param_1 + 0x34) - 3U < 3) {
    FUN_100c0c30(param_1,&local_c0);
    puVar2 = (uint *)(param_1 + 0x24);
    uVar17 = *puVar2;
    uVar14 = *(undefined4 *)(param_1 + 0x18);
    iVar12 = param_1 + 0x48;
    uVar7 = *(undefined4 *)(param_1 + 0x14);
    puVar3 = (uint *)(param_1 + 0x20);
    iVar13 = local_c0._4_4_;
    if (*(int *)(*(int *)(param_1 + 0x40) + *(int *)(param_1 + 0x10) * 0x1510 + 0x520) == 0xa000) {
      uVar15 = FUN_10096610(iVar12,uVar7,uVar14,*puVar3,uVar17,1,local_c0 & 0xffffffff,
                            local_c0._4_4_,0);
      if ((uVar15 & 1) != 0) {
LAB_10098f6c:
        *pcVar1 = '\x01';
      }
    }
    else {
      uVar15 = FUN_10096610(iVar12,uVar7,uVar14,*puVar3,uVar17,1,local_c0 & 0xffffffff,
                            local_c0._4_4_,0);
      pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
      if ((uVar15 & 1) != 0) {
        if (uVar17 == 1) goto LAB_10098f6c;
        iVar8 = *(int *)(param_1 + 0x54);
        cVar11 = '\0';
        if (iVar8 != 0) {
          (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
          (*extraout_w11)(iVar8,auStack_78);
          local_a8[0] = iVar13;
          local_a8[1] = 9;
          piVar4 = (int *)(param_1 + 0xb8);
          local_b8 = 0;
          local_a8[4] = 0;
          local_a8[5] = 0;
          local_a8[2] = 0;
          local_a8[3] = -1;
          local_c0 = 0x500000000;
          local_a8[6] = 0;
          local_a8[7] = 4;
          local_a8[8] = 0;
          local_a8[9] = 0;
          piVar6 = local_a8;
          if (iVar13 == 0) {
            piVar6 = (int *)0x0;
          }
          *piVar4 = iVar8;
          local_b4 = 0;
          local_a8[10] = 0;
          local_a8[0xb] = 0;
          piVar5 = (int *)(param_1 + 0xc0);
          uVar14 = **(undefined4 **)(param_1 + 0xb4);
          *piVar5 = 0;
          cVar11 = FUN_10096170(param_1 + 0xac,local_70,uStack_6c);
          if (cVar11 == '\0') {
LAB_10098d50:
            uVar17 = 0;
            if (uStack_6c != 0) {
              do {
                if (local_70 != 0) {
                  uVar16 = 0;
                  do {
                    iVar13 = uVar16 + uVar17 * local_70;
                    if (*(int *)(*(int *)(param_1 + 0xc4) + iVar13 * 0x1c) != 0) {
                      uVar14 = (*pcVar9)();
                      (*extraout_w11_01)(uVar14);
                      *(undefined4 *)(*(int *)(param_1 + 0xc4) + iVar13 * 0x1c) = 0;
                    }
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < local_70);
                }
                uVar17 = uVar17 + 1;
              } while (uVar17 < uStack_6c);
            }
            if (*piVar5 != 0) {
              uVar14 = (*pcVar9)();
              (*extraout_w11_02)(uVar14);
              *piVar5 = 0;
            }
          }
          else {
            if (piVar6 != (int *)0x0) {
              (*pcVar9)();
              iVar13 = (*extraout_w11_00)(uVar14,*piVar4,piVar6,piVar5);
              if (iVar13 < 0) {
                cVar11 = '\0';
              }
            }
            if (cVar11 == '\0') goto LAB_10098d50;
          }
          if (cVar11 == '\0') {
            *piVar4 = 0;
          }
          else {
            uVar14 = (*pcVar9)();
            (*extraout_w11_03)(uVar14);
          }
        }
        *pcVar1 = cVar11;
        uVar17 = 0;
        if (*puVar2 != 0) {
          do {
            uVar16 = 0;
            if (*puVar3 != 0) {
              do {
                FUN_100c0bd8(param_1,*(undefined4 *)(param_1 + 0x18),uVar16);
                uVar14 = FUN_100c0b80(param_1,*(undefined4 *)(param_1 + 0x14),uVar16);
                (*(code *)PTR_FUN_10154270)
                          (*(int *)(param_1 + 0xc4) +
                           (uVar16 + *(int *)(param_1 + 0x2c) * uVar17) * 0x1c + 0xc,0,0,uVar14);
                uVar16 = uVar16 + 1;
              } while (uVar16 < *puVar3);
            }
            uVar17 = uVar17 + 1;
          } while (uVar17 < *puVar2);
        }
      }
    }
    if (*pcVar1 != '\0') {
      return true;
    }
    FUN_10096c60(iVar12,*puVar3,*puVar2);
LAB_10098f90:
    bVar10 = false;
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      iVar12 = FUN_1011e290(0x400);
      *(int *)(param_1 + 8) = iVar12;
      if (iVar12 == 0) goto LAB_10098f90;
    }
    cVar11 = FUN_10098108(param_1,1);
    bVar10 = cVar11 != '\0';
    *pcVar1 = cVar11;
  }
  return bVar10;
}

