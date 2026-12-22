/*
 * FUN_18012dc48 at 18012dc48
 * undefined FUN_18012dc48(void)
 * Address ranges: 18012dc48-18012e327
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18012dc48(undefined8 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ushort uVar5;
  undefined *puVar6;
  code *pcVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  uint uVar14;
  int *piVar15;
  longlong lVar16;
  int *piVar17;
  uint uVar18;
  ulonglong uVar19;
  int iVar20;
  uint extraout_w10;
  longlong extraout_x10;
  int iVar21;
  code *extraout_x11;
  code *extraout_x11_00;
  uint uVar22;
  longlong *plVar23;
  longlong lVar24;
  undefined4 *puVar25;
  ulonglong uVar26;
  undefined1 auVar27 [16];
  uint local_a8;
  uint uStack_a4;
  undefined8 local_a0;
  ulonglong local_98;
  longlong *local_90;
  undefined4 *local_88;
  undefined8 local_80 [2];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined8 *local_50;
  
  uVar26 = (ulonglong)param_2;
  plVar23 = &DAT_180247a50 + uVar26 * 0x4c;
  local_50 = &DAT_180247a60;
  FUN_18021c0c0(*plVar23);
  *plVar23 = 0;
  (&DAT_180247a58)[uVar26 * 0x4c] = 0;
  FUN_18021c0c0((&DAT_180247a60)[uVar26 * 0x4c]);
  puVar25 = &DAT_18024783c + uVar26 * 0x98;
  (&DAT_180247a60)[uVar26 * 0x4c] = 0;
  (&DAT_180247a68)[uVar26 * 0x4c] = 0;
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  lVar24 = DAT_180246920;
  local_88 = puVar25;
  uVar12 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  uVar10 = (*extraout_x11)(uVar12,*puVar25,(&DAT_180247840)[uVar26 * 0x98],
                           *(undefined4 *)(lVar24 + 0x818));
  if (uVar10 != 0) {
    iVar20 = *(int *)(DAT_180246920 + 0x9df);
    if (iVar20 != 0) {
      if (uVar10 != 0) {
        uVar22 = 0;
        local_90 = plVar23;
        do {
          lVar24 = DAT_180246920;
          uVar12 = (*(code *)puVar6)(0x18021e000);
          (*extraout_x11_00)(uVar12,&local_70,*puVar25,(&DAT_180247840)[uVar26 * 0x98],
                             *(undefined4 *)(lVar24 + 0x818),uVar22);
          if ((((int)local_70 != 0) && (local_70._4_4_ != 0)) &&
             (uVar13 = FUN_18012f3b0(&DAT_180247a50 + uVar26 * 0x4c,&local_70), plVar23 = local_90,
             (uVar13 & 1) == 0)) {
            FUN_18021c0c0(*local_90);
            *plVar23 = 0;
            plVar23[1] = 0;
            break;
          }
          uVar22 = uVar22 + 1;
          plVar23 = local_90;
        } while (uVar22 < uVar10);
      }
      if ((int)plVar23[1] != 0) {
        if (iVar20 == 1) {
          FUN_18021c0c0(*plVar23);
          *plVar23 = 0;
          plVar23[1] = 0;
          uVar13 = 0;
          local_90 = plVar23;
          do {
            local_a0 = 0x10000003c;
            local_98 = 0x3c;
            local_a8 = (uint)(ushort)(&DAT_1802237e0)[uVar13 * 2];
            uStack_a4 = (uint)(ushort)(&DAT_1802237e2)[uVar13 * 2];
            FUN_18012f3b0(&DAT_180247a50 + uVar26 * 0x4c,&local_a8);
            uVar13 = (ulonglong)((int)uVar13 + 1);
            plVar23 = local_90;
          } while ((&DAT_1802237e0)[uVar13 * 2] != 0);
        }
        else {
          uVar13 = 0;
          do {
            uVar10 = *(uint *)(plVar23 + 1);
            uVar19 = 0;
            if (uVar10 != 0) {
              do {
                puVar2 = (uint *)(*plVar23 + uVar19 * 0x18);
                if ((*puVar2 == (uint)(ushort)(&DAT_1802237e0)[uVar13 * 2]) &&
                   (puVar2[1] == (uint)(ushort)(&DAT_1802237e2)[uVar13 * 2])) goto LAB_18012ded0;
                uVar22 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar22;
              } while (uVar22 < uVar10);
            }
            if (((uint)uVar19 == uVar10) && (uVar19 = 0, uVar10 != 0)) {
              uVar5 = (&DAT_1802237e0)[uVar13 * 2];
              do {
                puVar2 = (uint *)(*plVar23 + uVar19 * 0x18);
                uVar22 = *puVar2;
                if ((uVar5 < uVar22) ||
                   ((uVar22 == uVar5 && ((uint)(ushort)(&DAT_1802237e2)[uVar13 * 2] < puVar2[1]))))
                {
                  local_a8 = (uint)uVar5;
                  uStack_a4 = (uint)(ushort)(&DAT_1802237e2)[uVar13 * 2];
                  local_a0 = 0x10000003c;
                  local_98 = 0x3c;
                  FUN_18012f4a0(&DAT_180247a50 + uVar26 * 0x4c,uVar19,&local_a8);
                  break;
                }
                uVar22 = (int)uVar19 + 1;
                uVar19 = (ulonglong)uVar22;
              } while (uVar22 < uVar10);
            }
LAB_18012ded0:
            uVar13 = (ulonglong)((int)uVar13 + 1);
          } while ((&DAT_1802237e0)[uVar13 * 2] != 0);
        }
      }
    }
    lVar24 = 0;
    uVar10 = local_88[0x57];
    uVar22 = local_88[0x58];
    local_90 = *(longlong **)(local_88 + 0x57);
    do {
      lVar16 = DAT_180246920 + lVar24 * 0xc;
      uVar14 = *(uint *)(lVar16 + 0x90b);
      uVar13 = (ulonglong)uVar14;
      if ((uVar14 != 0) && (uVar18 = *(uint *)(lVar16 + 0x90f), uVar18 != 0)) {
        if (uVar14 == 0xffffffff) {
          if (uVar18 == 0xffffffff) {
            uVar13 = (ulonglong)uVar10;
            uVar18 = uVar22;
          }
          else {
            if (uVar18 == 0x100) {
              local_80[0] = 0x300000004;
            }
            else {
              if (uVar18 != 0x101) goto LAB_18012df70;
              local_80[0] = 0x900000010;
            }
            uVar13 = FUN_1802187e0(local_80,&local_90,0);
            uVar18 = (uint)(uVar13 >> 0x20);
          }
        }
LAB_18012df70:
        uVar14 = *(uint *)(plVar23 + 1);
        uVar19 = 0;
        uVar11 = (uint)uVar13;
        if (uVar14 != 0) {
          do {
            puVar2 = (uint *)(*plVar23 + uVar19 * 0x18);
            if (((*puVar2 == uVar11) && (puVar2[1] == uVar18)) &&
               ((*(uint *)(lVar16 + 0x913) == 0 || (*(uint *)(lVar16 + 0x913) == puVar2[4]))))
            goto LAB_18012e050;
            uVar1 = (int)uVar19 + 1;
            uVar19 = (ulonglong)uVar1;
          } while (uVar1 < uVar14);
        }
        if ((uint)uVar19 == uVar14) {
          uVar13 = 0;
          bVar8 = uVar14 == 0;
          do {
            if (bVar8) {
LAB_18012e018:
              uVar14 = *(uint *)(lVar16 + 0x913);
              if (uVar14 == 0) {
                local_a0 = 0x10000003c;
                local_98 = 0x3c;
              }
              else {
                local_98 = (ulonglong)uVar14;
                local_a0 = CONCAT44(1,uVar14);
              }
              local_a8 = uVar11;
              uStack_a4 = uVar18;
              FUN_18012f4a0(&DAT_180247a50 + uVar26 * 0x4c,uVar13,&local_a8);
              break;
            }
            puVar2 = (uint *)(*plVar23 + uVar13 * 0x18);
            uVar1 = *puVar2;
            if ((uVar11 < uVar1) || ((uVar1 == uVar11 && (uVar18 < puVar2[1])))) goto LAB_18012e018;
            uVar1 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar1;
            bVar8 = uVar1 == uVar14;
          } while (uVar1 <= uVar14);
        }
      }
LAB_18012e050:
      lVar24 = lVar24 + 1;
    } while (lVar24 != 0x10);
    if ((int)plVar23[1] != 0) {
      uVar26 = 0;
      do {
        uVar10 = *(uint *)(plVar23 + 1);
        uVar13 = 0xffffffff;
        lVar24 = *plVar23;
        bVar8 = false;
        if (uVar10 != 0) {
          piVar15 = (int *)(lVar24 + (ulonglong)(uVar10 - 1) * 0x18);
          iVar20 = *piVar15;
          iVar21 = piVar15[1];
          do {
            uVar14 = (uint)uVar13;
            uVar22 = uVar10 - 1;
            uVar19 = (ulonglong)uVar22;
            piVar15 = (int *)(lVar24 + uVar19 * 0x18);
            if ((iVar20 != *piVar15) || (iVar21 != piVar15[1])) {
              if ((!bVar8) && (uVar14 != 0xffffffff)) {
                puVar3 = (undefined8 *)(lVar24 + (ulonglong)(uVar14 - 1) * 0x18);
                uStack_68 = puVar3[1];
                local_70 = *puVar3;
                uStack_5c = (undefined4)((ulonglong)puVar3[2] >> 0x20);
                _local_60 = CONCAT44(uStack_5c,(&DAT_1802237a0)[uVar26]);
                FUN_18012f4a0(&DAT_180247a50 + (ulonglong)param_2 * 0x4c,uVar13,&local_70);
              }
              lVar24 = *plVar23;
              uVar14 = 0xffffffff;
              piVar15 = (int *)(lVar24 + uVar19 * 0x18);
              iVar20 = *piVar15;
              iVar21 = piVar15[1];
              bVar8 = false;
            }
            iVar4 = *(int *)(lVar24 + uVar19 * 0x18 + 0x10);
            bVar9 = iVar4 != (&DAT_1802237a0)[uVar26] + -1;
            if (bVar9) {
              uVar10 = uVar14;
            }
            uVar13 = (ulonglong)uVar10;
            if ((bVar9) && (iVar4 == (&DAT_1802237a0)[uVar26])) {
              bVar8 = true;
            }
            uVar10 = uVar22;
          } while (uVar22 != 0);
        }
        if ((!bVar8) && ((int)uVar13 != -1)) {
          puVar3 = (undefined8 *)(lVar24 + uVar13 * 0x18);
          uStack_68 = puVar3[1];
          local_70 = *puVar3;
          uStack_5c = (undefined4)((ulonglong)puVar3[2] >> 0x20);
          _local_60 = CONCAT44(uStack_5c,(&DAT_1802237a0)[uVar26]);
          FUN_18012f4a0(&DAT_180247a50 + (ulonglong)param_2 * 0x4c,uVar13,&local_70);
        }
        uVar26 = (ulonglong)((int)uVar26 + 1);
      } while ((&DAT_1802237a0)[uVar26] != 0);
    }
    puVar3 = local_50;
    puVar25 = local_88;
    uVar26 = 0;
    if ((int)plVar23[1] != 0) {
      do {
        uVar13 = 0;
        if (*(uint *)(plVar23 + 3) != 0) {
          piVar15 = (int *)(*plVar23 + uVar26 * 0x18);
          do {
            piVar17 = (int *)(plVar23[2] + uVar13 * 0x18);
            lVar24 = plVar23[2] + uVar13 * 0x18;
            if ((*piVar17 == *piVar15) && (piVar17[1] == piVar15[1])) {
              if (piVar15[4] != 0) {
                auVar27 = FUN_18012dc18();
                uVar13 = auVar27._8_8_;
                if ((auVar27._0_8_ & 1) == 0) {
                  uVar22 = puVar25[0x5b];
                  uVar14 = *(uint *)(lVar24 + 0x10);
                  uVar10 = uVar22 - uVar14;
                  if (uVar22 <= uVar14 && uVar14 - uVar22 != 0) {
                    uVar10 = uVar14 - uVar22;
                  }
                  uVar14 = uVar22 - extraout_w10;
                  if (uVar22 <= extraout_w10 && extraout_w10 - uVar22 != 0) {
                    uVar14 = extraout_w10 - uVar22;
                  }
                  if (uVar14 < uVar10) {
                    uVar12 = *(undefined8 *)piVar15;
                    *(undefined8 *)(piVar17 + 2) = *(undefined8 *)(piVar15 + 2);
                    *(undefined8 *)piVar17 = uVar12;
                    *(undefined8 *)(lVar24 + 0x10) = *(undefined8 *)(piVar15 + 4);
                  }
                }
              }
              break;
            }
            uVar10 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar10;
          } while (uVar10 < *(uint *)(plVar23 + 3));
        }
        if ((int)uVar13 == (int)plVar23[3]) {
          local_98 = local_98 & 0xffffffff;
          puVar2 = (uint *)(*plVar23 + uVar26 * 0x18);
          local_a8 = *puVar2;
          uStack_a4 = puVar2[1];
          uVar13 = FUN_18012dc18();
          if ((uVar13 & 1) == 0) {
            local_a0 = *(undefined8 *)(extraout_x10 + 8);
            uVar10 = *(uint *)(extraout_x10 + 0x10);
          }
          else {
            uVar22 = *(uint *)(DAT_180246920 + 0x874);
            local_a0 = *(undefined8 *)(DAT_180246920 + 0x870);
            if (uVar22 == 0) {
              uVar10 = 0;
            }
            else {
              if (uVar22 == 0) {
                    /* WARNING: Does not return */
                pcVar7 = (code *)SoftwareBreakpoint(0xf004,0x18012e2a8);
                (*pcVar7)();
              }
              uVar10 = 0;
              if (uVar22 != 0) {
                uVar10 = *(uint *)(DAT_180246920 + 0x870) / uVar22;
              }
            }
          }
          local_98 = CONCAT44(local_98._4_4_,uVar10);
          uVar13 = FUN_18012f3b0(puVar3 + (ulonglong)param_2 * 0x4c,&local_a8);
          if ((uVar13 & 1) == 0) {
            FUN_18021c0c0(*plVar23);
            *plVar23 = 0;
            plVar23[1] = 0;
            FUN_18021c0c0(plVar23[2]);
            plVar23[2] = 0;
            plVar23[3] = 0;
            break;
          }
        }
        uVar10 = (int)uVar26 + 1;
        uVar26 = (ulonglong)uVar10;
      } while (uVar10 < *(uint *)(plVar23 + 1));
    }
  }
  return (int)plVar23[1] != 0;
}

