/*
 * FUN_1004b530 at 1004b530
 * undefined FUN_1004b530(void)
 * Address ranges: 1004b530-1004ba23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1004b530(int param_1,int param_2,uint param_3)

{
  char *pcVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  code *pcVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  bool bVar15;
  char cVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 *puVar19;
  int iVar20;
  undefined4 *extraout_w8;
  undefined4 *extraout_w8_00;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 auStack_b0 [4];
  int *local_ac;
  int *local_a8;
  undefined4 local_a4;
  int local_a0;
  uint local_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [4];
  undefined8 local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  FUN_1003c948(auStack_b0);
  uVar18 = 0x80070057;
  if (((param_3 & 0xf8ffffc0) == 0) && ((param_3 & 0x21) != 0x21)) {
    uVar5 = param_3 & 0x7000000;
    if ((uVar5 != 0x5000000 && (uVar5 + 0xfe000000 & 0xfcffffff) == 0) && (param_3 & 8) == 0 ||
        (param_3 & 0x7000000) == 0) {
      uVar5 = uVar5 >> 0x18;
      if ((param_3 & 0x7000000) == 0) {
        uVar5 = 1;
      }
      uVar22 = 0;
      if ((param_3 & 8) == 0) {
        uVar22 = uVar5;
      }
      uVar18 = 0x80004001;
      if ((param_3 & 6) == 0) {
        if (param_2 == 0) {
          iVar20 = *(int *)(param_1 + 0x110);
          iVar21 = 1;
        }
        else {
          iVar21 = 0;
          for (iVar20 = param_1; (iVar20 != 0 && (param_2 != iVar20));
              iVar20 = *(int *)(iVar20 + 0x110)) {
            iVar21 = iVar21 + 1;
          }
        }
        uVar18 = 0x88760246;
        if ((((*(uint *)(param_1 + 0x1b8) >> 5 & 1) != 0) && (iVar20 != 0)) &&
           (((*(uint *)(param_1 + 0x1b8) >> 0xf & 1) == 0 ||
            (uVar18 = 0x887600e1, (*(uint *)(*(int *)(param_1 + 0xfc) + 0x104) >> 4 & 1) != 0)))) {
          pcVar1 = (char *)(param_1 + 8);
          if (*pcVar1 != '\0') {
            FUN_10057290(param_1);
          }
          if (*pcVar1 != '\0') {
            uVar5 = *(uint *)(param_1 + 0x168);
            if (uVar5 == 0) {
              uVar5 = 0x3c;
            }
            if (uVar5 == 0) {
                    /* WARNING: Does not return */
              uVar14 = SoftwareBreakpoint(0xf004,0x1004b670);
              (*(code *)uVar14)();
            }
            uVar7 = 0;
            if (uVar5 != 0) {
              uVar7 = 1000 / uVar5;
            }
            (*(code *)PTR_FUN_100c9158)(uVar7);
          }
          uVar18 = 0x887601c2;
          if (*pcVar1 == '\0') {
            uVar18 = 0x887601ae;
            bVar15 = false;
            iVar20 = param_1;
            do {
              if (bVar15) goto LAB_1004b9fc;
              piVar2 = (int *)(iVar20 + 4);
              iVar20 = *(int *)(iVar20 + 0x110);
              iVar6 = *(int *)(*piVar2 + 0xb0);
              bVar15 = iVar6 != 0;
            } while (iVar20 != 0);
            if (iVar6 == 0) {
              FUN_100b7c10(auStack_94);
              pcVar9 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
              uVar18 = 0;
              iVar20 = param_1;
              if (iVar21 != 0) {
                do {
                  FUN_10053a90(iVar20);
                  puVar19 = (undefined4 *)(*(int *)(iVar20 + 4) + 0x70);
                  uVar17 = (*pcVar9)();
                  (*extraout_w11)(uVar17,*extraout_w8,*puVar19,1);
                  piVar2 = (int *)(iVar20 + 0x110);
                  iVar20 = *piVar2;
                } while (*piVar2 != 0);
                if (iVar21 != 0) {
                  local_ac = (int *)(param_1 + 0x110);
                  uStack_98 = 0;
                  local_a8 = (int *)(param_1 + 4);
                  local_9c = uVar22;
                  do {
                    iVar6 = *local_a8;
                    uStack_68 = *(undefined8 *)(iVar6 + 0x88);
                    local_70 = *(undefined8 *)(iVar6 + 0x80);
                    uStack_58 = *(undefined8 *)(iVar6 + 0x98);
                    uStack_60 = *(undefined8 *)(iVar6 + 0x90);
                    uVar17 = *(undefined4 *)(iVar6 + 0xc4);
                    uStack_48 = *(undefined8 *)(iVar6 + 0xa8);
                    local_50 = *(undefined8 *)(iVar6 + 0xa0);
                    uVar5 = *(uint *)(iVar6 + 200);
                    uVar10 = *(undefined8 *)(iVar6 + 0x30);
                    uVar11 = *(undefined4 *)(iVar6 + 0x50);
                    uVar12 = *(undefined8 *)(iVar6 + 0x20);
                    uVar13 = *(undefined8 *)(iVar6 + 0x28);
                    uVar8 = local_a4;
                    iVar6 = local_a0;
                    uVar22 = local_9c;
                    uVar18 = uStack_98;
                    uVar14 = local_90;
                    uVar23 = local_80;
                    uVar24 = uStack_78;
                    for (iVar20 = *local_ac; local_a0 = iVar21, uStack_78 = uVar13,
                        local_80 = uVar12, local_a4 = uVar11, local_90 = uVar10, local_9c = uVar22,
                        uStack_98 = uVar18, iVar20 != 0; iVar20 = *(int *)(iVar20 + 0x110)) {
                      piVar2 = (int *)(iVar20 + 4);
                      piVar3 = (int *)(iVar20 + 0x10c);
                      *(undefined4 *)(*(int *)(*piVar3 + 4) + 0x50) =
                           *(undefined4 *)(*piVar2 + 0x50);
                      puVar4 = (uint *)(*(int *)(*piVar3 + 4) + 200);
                      *puVar4 = *puVar4 | 4;
                      iVar21 = *piVar2;
                      uVar14 = *(undefined8 *)(iVar21 + 0x20);
                      iVar6 = *(int *)(*piVar3 + 4);
                      *(undefined8 *)(iVar6 + 0x28) = *(undefined8 *)(iVar21 + 0x28);
                      *(undefined8 *)(iVar6 + 0x20) = uVar14;
                      *(undefined8 *)(iVar6 + 0x30) = *(undefined8 *)(iVar21 + 0x30);
                      iVar21 = *piVar2;
                      uVar24 = *(undefined8 *)(iVar21 + 0x80);
                      uVar23 = *(undefined8 *)(iVar21 + 0x98);
                      uVar14 = *(undefined8 *)(iVar21 + 0x90);
                      iVar6 = *(int *)(*piVar3 + 4);
                      *(undefined8 *)(iVar6 + 0x88) = *(undefined8 *)(iVar21 + 0x88);
                      *(undefined8 *)(iVar6 + 0x80) = uVar24;
                      *(undefined8 *)(iVar6 + 0x98) = uVar23;
                      *(undefined8 *)(iVar6 + 0x90) = uVar14;
                      uVar14 = *(undefined8 *)(iVar21 + 0xa0);
                      *(undefined8 *)(iVar6 + 0xa8) = *(undefined8 *)(iVar21 + 0xa8);
                      *(undefined8 *)(iVar6 + 0xa0) = uVar14;
                      *(undefined4 *)(*(int *)(*piVar3 + 4) + 0xc4) =
                           *(undefined4 *)(*piVar2 + 0xc4);
                      puVar4 = (uint *)(*(int *)(*piVar3 + 4) + 200);
                      uVar22 = *puVar4;
                      *puVar4 = uVar22 & 0xfffffffc |
                                uVar22 & 1 | (*(uint *)(*piVar2 + 200) >> 1 & 1) << 1;
                      if (DAT_100d1a1c != 0) {
                        puVar19 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
                        uVar18 = (*pcVar9)();
                        (*extraout_w11_00)(uVar18,*puVar19,*extraout_w8_00);
                      }
                      if (*(int *)(iVar20 + 0x110) == 0) {
                        *(undefined4 *)(*piVar2 + 0x50) = local_a4;
                        *(uint *)(*piVar2 + 200) = *(uint *)(*piVar2 + 200) | 4;
                        iVar21 = *piVar2;
                        *(undefined8 *)(iVar21 + 0x28) = uStack_78;
                        *(undefined8 *)(iVar21 + 0x20) = local_80;
                        *(undefined8 *)(iVar21 + 0x30) = local_90;
                        iVar21 = *piVar2;
                        *(undefined8 *)(iVar21 + 0x88) = uStack_68;
                        *(undefined8 *)(iVar21 + 0x80) = local_70;
                        *(undefined8 *)(iVar21 + 0x98) = uStack_58;
                        *(undefined8 *)(iVar21 + 0x90) = uStack_60;
                        *(undefined8 *)(iVar21 + 0xa8) = uStack_48;
                        *(undefined8 *)(iVar21 + 0xa0) = local_50;
                        *(undefined4 *)(*piVar2 + 0xc4) = uVar17;
                        uVar22 = *(uint *)(*piVar2 + 200);
                        *(uint *)(*piVar2 + 200) = (uVar22 ^ (uVar5 >> 1 & 0xff) << 1) & 2 ^ uVar22;
                        if (DAT_100d1a1c != 0) {
                          puVar19 = (undefined4 *)(*(int *)(param_1 + 0xfc) + 0xc);
                          uVar18 = (*pcVar9)();
                          (*extraout_w11_01)(uVar18,*puVar19,iVar20);
                        }
                      }
                      uVar10 = local_90;
                      uVar11 = local_a4;
                      uVar12 = local_80;
                      uVar13 = uStack_78;
                      iVar21 = local_a0;
                      uVar8 = local_a4;
                      iVar6 = local_a0;
                      uVar22 = local_9c;
                      uVar18 = uStack_98;
                      uVar14 = local_90;
                      uVar23 = local_80;
                      uVar24 = uStack_78;
                    }
                    iVar21 = local_a0 + -1;
                    local_a4 = uVar8;
                    local_a0 = iVar6;
                    local_90 = uVar14;
                    local_80 = uVar23;
                    uStack_78 = uVar24;
                  } while (iVar21 != 0);
                }
                if ((*(uint *)(param_1 + 0x1b8) >> 0xf & 1) != 0) {
                  cVar16 = FUN_10057870(param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x6c),
                                        *(undefined4 *)(*(int *)(param_1 + 4) + 0x70),uVar22);
                  uVar18 = 0x80004005;
                  if (cVar16 != '\0') {
                    uVar18 = 0;
                  }
                }
              }
              FUN_100b7b60(auStack_94);
            }
          }
        }
      }
    }
  }
LAB_1004b9fc:
  FUN_1003c9c0(auStack_b0);
  return uVar18;
}

