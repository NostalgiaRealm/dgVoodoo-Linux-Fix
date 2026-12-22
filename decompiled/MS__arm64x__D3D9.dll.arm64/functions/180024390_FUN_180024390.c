/*
 * FUN_180024390 at 180024390
 * undefined FUN_180024390(void)
 * Address ranges: 180024390-180024a1b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180024390(undefined8 param_1,ulonglong param_2)

{
  uint uVar1;
  uint *puVar2;
  undefined8 *puVar3;
  int iVar4;
  ushort uVar5;
  code *pcVar6;
  bool bVar7;
  bool bVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  uint uVar12;
  int *piVar13;
  longlong lVar14;
  int *piVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  longlong extraout_x10;
  int iVar19;
  uint extraout_w12;
  longlong *plVar20;
  longlong lVar21;
  undefined4 *puVar22;
  ulonglong uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined1 auVar26 [16];
  uint local_a8;
  uint uStack_a4;
  undefined4 *local_a0;
  undefined8 local_98;
  uint local_90;
  uint uStack_8c;
  undefined8 local_88;
  ulonglong local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  
  param_2 = param_2 & 0xffffffff;
  plVar20 = &DAT_18024cb60 + param_2 * 0x4c;
  thunk_FUN_1800ffb38(*plVar20);
  *plVar20 = 0;
  (&DAT_18024cb68)[param_2 * 0x4c] = 0;
  thunk_FUN_1800ffb38((&DAT_18024cb70)[param_2 * 0x4c]);
  puVar22 = &DAT_18024c94c + param_2 * 0x98;
  (&DAT_18024cb70)[param_2 * 0x4c] = 0;
  (&DAT_18024cb78)[param_2 * 0x4c] = 0;
  uVar9 = (**(code **)(*DAT_180246e38 + 0xa0))
                    (DAT_180246e38,*puVar22,(&DAT_18024c950)[param_2 * 0x98],
                     *(undefined4 *)(DAT_180246e40 + 0x818));
  if (uVar9 != 0) {
    iVar18 = *(int *)(DAT_180246e40 + 0x9df);
    if (iVar18 != 0) {
      if (uVar9 != 0) {
        uVar24 = 0;
        do {
          (**(code **)(*DAT_180246e38 + 0xa8))
                    (DAT_180246e38,&local_70,*puVar22,(&DAT_18024c950)[param_2 * 0x98],
                     *(undefined4 *)(DAT_180246e40 + 0x818),uVar24);
          if ((((int)local_70 != 0) && (local_70._4_4_ != 0)) &&
             (uVar11 = FUN_180025630(&DAT_18024cb60 + param_2 * 0x4c,&local_70), (uVar11 & 1) == 0))
          {
            thunk_FUN_1800ffb38(*plVar20);
            *plVar20 = 0;
            (&DAT_18024cb68)[param_2 * 0x4c] = 0;
            break;
          }
          uVar24 = uVar24 + 1;
        } while (uVar24 < uVar9);
      }
      if (*(int *)(&DAT_18024cb68 + param_2 * 0x4c) != 0) {
        if (iVar18 == 1) {
          thunk_FUN_1800ffb38(*plVar20);
          *plVar20 = 0;
          (&DAT_18024cb68)[param_2 * 0x4c] = 0;
          uVar11 = 0;
          do {
            local_88 = 0x10000003c;
            local_80 = 0x3c;
            local_90 = (uint)(ushort)(&DAT_18022cff0)[uVar11 * 2];
            uStack_8c = (uint)(ushort)(&DAT_18022cff2)[uVar11 * 2];
            FUN_180025630(&DAT_18024cb60 + param_2 * 0x4c,&local_90);
            uVar11 = (ulonglong)((int)uVar11 + 1);
          } while ((&DAT_18022cff0)[uVar11 * 2] != 0);
        }
        else {
          uVar11 = 0;
          do {
            uVar9 = *(uint *)(&DAT_18024cb68 + param_2 * 0x4c);
            uVar17 = 0;
            if (uVar9 != 0) {
              do {
                puVar2 = (uint *)(*plVar20 + uVar17 * 0x18);
                if ((*puVar2 == (uint)(ushort)(&DAT_18022cff0)[uVar11 * 2]) &&
                   (puVar2[1] == (uint)(ushort)(&DAT_18022cff2)[uVar11 * 2])) goto LAB_1800245d4;
                uVar24 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar24;
              } while (uVar24 < uVar9);
            }
            if (((uint)uVar17 == uVar9) && (uVar17 = 0, uVar9 != 0)) {
              uVar5 = (&DAT_18022cff0)[uVar11 * 2];
              do {
                puVar2 = (uint *)(*plVar20 + uVar17 * 0x18);
                uVar24 = *puVar2;
                if ((uVar5 < uVar24) ||
                   ((uVar24 == uVar5 && ((uint)(ushort)(&DAT_18022cff2)[uVar11 * 2] < puVar2[1]))))
                {
                  local_88 = 0x10000003c;
                  local_80 = 0x3c;
                  local_90 = (uint)uVar5;
                  uStack_8c = (uint)(ushort)(&DAT_18022cff2)[uVar11 * 2];
                  FUN_180025718(&DAT_18024cb60 + param_2 * 0x4c,uVar17,&local_90);
                  break;
                }
                uVar24 = (int)uVar17 + 1;
                uVar17 = (ulonglong)uVar24;
              } while (uVar24 < uVar9);
            }
LAB_1800245d4:
            uVar11 = (ulonglong)((int)uVar11 + 1);
          } while ((&DAT_18022cff0)[uVar11 * 2] != 0);
        }
      }
    }
    uVar9 = *(uint *)(&DAT_18024caa8 + param_2 * 0x4c);
    uVar24 = *(uint *)((longlong)&DAT_18024caa8 + param_2 * 0x260 + 4);
    lVar21 = 0;
    local_a8 = uVar9;
    uStack_a4 = uVar24;
    local_a0 = puVar22;
    do {
      lVar14 = DAT_180246e40 + lVar21 * 0xc;
      uVar12 = *(uint *)(lVar14 + 0x90b);
      uVar11 = (ulonglong)uVar12;
      if ((uVar12 != 0) && (uVar10 = *(uint *)(lVar14 + 0x90f), uVar10 != 0)) {
        uVar16 = uVar10;
        if (uVar12 == 0xffffffff) {
          uVar12 = uVar9;
          if (uVar10 != 0xffffffff) {
            uVar12 = 0xffffffff;
          }
          uVar11 = (ulonglong)uVar12;
          uVar16 = uVar24;
          if (uVar10 != 0xffffffff) {
            if (uVar10 == 0x100) {
              local_98 = 0x300000004;
            }
            else {
              uVar16 = uVar10;
              if (uVar10 != 0x101) goto LAB_180024678;
              local_98 = 0x900000010;
            }
            uVar11 = FUN_1800fc290(&local_98,&local_a8,0);
            uVar16 = (uint)(uVar11 >> 0x20);
          }
        }
LAB_180024678:
        uVar12 = *(uint *)(&DAT_18024cb68 + param_2 * 0x4c);
        uVar17 = 0;
        uVar10 = (uint)uVar11;
        if (uVar12 != 0) {
          do {
            puVar2 = (uint *)(*plVar20 + uVar17 * 0x18);
            if (((*puVar2 == uVar10) && (puVar2[1] == uVar16)) &&
               ((*(uint *)(lVar14 + 0x913) == 0 || (*(uint *)(lVar14 + 0x913) == puVar2[4]))))
            goto LAB_180024750;
            uVar1 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar1;
          } while (uVar1 < uVar12);
        }
        if ((uint)uVar17 == uVar12) {
          uVar11 = 0;
          bVar7 = uVar12 == 0;
          do {
            if (bVar7) {
LAB_180024720:
              uVar12 = *(uint *)(lVar14 + 0x913);
              if (uVar12 == 0) {
                local_88 = 0x10000003c;
                local_80 = 0x3c;
              }
              else {
                local_80 = (ulonglong)uVar12;
                local_88 = CONCAT44(1,uVar12);
              }
              local_90 = uVar10;
              uStack_8c = uVar16;
              FUN_180025718(&DAT_18024cb60 + param_2 * 0x4c,uVar11,&local_90);
              break;
            }
            puVar2 = (uint *)(*plVar20 + uVar11 * 0x18);
            uVar1 = *puVar2;
            if ((uVar10 < uVar1) || ((uVar1 == uVar10 && (uVar16 < puVar2[1])))) goto LAB_180024720;
            uVar1 = (int)uVar11 + 1;
            uVar11 = (ulonglong)uVar1;
            bVar7 = uVar1 == uVar12;
          } while (uVar1 <= uVar12);
        }
      }
LAB_180024750:
      lVar21 = lVar21 + 1;
    } while (lVar21 != 0x10);
    puVar22 = local_a0;
    if (*(int *)(&DAT_18024cb68 + param_2 * 0x4c) != 0) {
      uVar11 = 0;
      do {
        uVar9 = *(uint *)(&DAT_18024cb68 + param_2 * 0x4c);
        uVar17 = 0xffffffff;
        lVar21 = *plVar20;
        bVar7 = false;
        if (uVar9 != 0) {
          piVar13 = (int *)(lVar21 + (ulonglong)(uVar9 - 1) * 0x18);
          iVar18 = *piVar13;
          iVar19 = piVar13[1];
          local_a0 = puVar22;
          do {
            uVar12 = (uint)uVar17;
            uVar24 = uVar9 - 1;
            uVar23 = (ulonglong)uVar24;
            piVar13 = (int *)(lVar21 + uVar23 * 0x18);
            if ((iVar18 != *piVar13) || (iVar19 != piVar13[1])) {
              if ((!bVar7) && (uVar12 != 0xffffffff)) {
                puVar3 = (undefined8 *)(lVar21 + (ulonglong)(uVar12 - 1) * 0x18);
                uStack_68 = puVar3[1];
                local_70 = *puVar3;
                uStack_5c = (undefined4)((ulonglong)puVar3[2] >> 0x20);
                _local_60 = CONCAT44(uStack_5c,(&DAT_1802237a0)[uVar11]);
                FUN_180025718(&DAT_18024cb60 + param_2 * 0x4c,uVar17,&local_70);
              }
              lVar21 = *plVar20;
              uVar12 = 0xffffffff;
              piVar13 = (int *)(lVar21 + uVar23 * 0x18);
              iVar18 = *piVar13;
              iVar19 = piVar13[1];
              bVar7 = false;
            }
            iVar4 = *(int *)(lVar21 + uVar23 * 0x18 + 0x10);
            bVar8 = iVar4 != (&DAT_1802237a0)[uVar11] + -1;
            if (bVar8) {
              uVar9 = uVar12;
            }
            uVar17 = (ulonglong)uVar9;
            if ((bVar8) && (iVar4 == (&DAT_1802237a0)[uVar11])) {
              bVar7 = true;
            }
            puVar22 = local_a0;
            uVar9 = uVar24;
          } while (uVar24 != 0);
        }
        if ((!bVar7) && ((int)uVar17 != -1)) {
          puVar3 = (undefined8 *)(lVar21 + uVar17 * 0x18);
          uStack_68 = puVar3[1];
          local_70 = *puVar3;
          uStack_5c = (undefined4)((ulonglong)puVar3[2] >> 0x20);
          _local_60 = CONCAT44(uStack_5c,(&DAT_1802237a0)[uVar11]);
          FUN_180025718(&DAT_18024cb60 + param_2 * 0x4c,uVar17,&local_70);
        }
        uVar11 = (ulonglong)((int)uVar11 + 1);
      } while ((&DAT_1802237a0)[uVar11] != 0);
    }
    uVar11 = 0;
    if (*(int *)(&DAT_18024cb68 + param_2 * 0x4c) != 0) {
      do {
        uVar17 = 0;
        if (*(uint *)(&DAT_18024cb78 + param_2 * 0x4c) != 0) {
          piVar13 = (int *)(*plVar20 + uVar11 * 0x18);
          do {
            piVar15 = (int *)((&DAT_18024cb70)[param_2 * 0x4c] + uVar17 * 0x18);
            lVar21 = (&DAT_18024cb70)[param_2 * 0x4c] + uVar17 * 0x18;
            if ((*piVar15 == *piVar13) && (piVar15[1] == piVar13[1])) {
              if (piVar13[4] != 0) {
                auVar26 = FUN_180024360();
                uVar17 = auVar26._8_8_;
                if ((auVar26._0_8_ & 1) == 0) {
                  uVar24 = puVar22[0x5b];
                  uVar12 = *(uint *)(lVar21 + 0x10);
                  uVar9 = uVar24 - uVar12;
                  if (uVar24 <= uVar12 && uVar12 - uVar24 != 0) {
                    uVar9 = uVar12 - uVar24;
                  }
                  uVar12 = uVar24 - extraout_w12;
                  if (uVar24 <= extraout_w12 && extraout_w12 - uVar24 != 0) {
                    uVar12 = extraout_w12 - uVar24;
                  }
                  if (uVar12 < uVar9) {
                    uVar25 = *(undefined8 *)piVar13;
                    *(undefined8 *)(piVar15 + 2) = *(undefined8 *)(piVar13 + 2);
                    *(undefined8 *)piVar15 = uVar25;
                    *(undefined8 *)(lVar21 + 0x10) = *(undefined8 *)(piVar13 + 4);
                  }
                }
              }
              break;
            }
            uVar9 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar9;
          } while (uVar9 < *(uint *)(&DAT_18024cb78 + param_2 * 0x4c));
        }
        if ((int)uVar17 == *(int *)(&DAT_18024cb78 + param_2 * 0x4c)) {
          local_80 = local_80 & 0xffffffff;
          puVar2 = (uint *)(*plVar20 + uVar11 * 0x18);
          local_90 = *puVar2;
          uStack_8c = puVar2[1];
          uVar17 = FUN_180024360();
          if ((uVar17 & 1) == 0) {
            local_88 = *(undefined8 *)(extraout_x10 + 8);
            uVar9 = *(uint *)(extraout_x10 + 0x10);
          }
          else {
            uVar24 = *(uint *)(DAT_180246e40 + 0x874);
            local_88 = *(undefined8 *)(DAT_180246e40 + 0x870);
            if (uVar24 == 0) {
              uVar9 = 0;
            }
            else {
              if (uVar24 == 0) {
                    /* WARNING: Does not return */
                pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x180024998);
                (*pcVar6)();
              }
              uVar9 = 0;
              if (uVar24 != 0) {
                uVar9 = *(uint *)(DAT_180246e40 + 0x870) / uVar24;
              }
            }
          }
          local_80 = CONCAT44(local_80._4_4_,uVar9);
          uVar17 = FUN_180025630(&DAT_18024cb70 + param_2 * 0x4c,&local_90);
          if ((uVar17 & 1) == 0) {
            thunk_FUN_1800ffb38(*plVar20);
            *plVar20 = 0;
            (&DAT_18024cb68)[param_2 * 0x4c] = 0;
            thunk_FUN_1800ffb38((&DAT_18024cb70)[param_2 * 0x4c]);
            (&DAT_18024cb70)[param_2 * 0x4c] = 0;
            (&DAT_18024cb78)[param_2 * 0x4c] = 0;
            break;
          }
        }
        uVar9 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar9;
      } while (uVar9 < *(uint *)(&DAT_18024cb68 + param_2 * 0x4c));
    }
  }
  return *(int *)(&DAT_18024cb68 + param_2 * 0x4c) != 0;
}

