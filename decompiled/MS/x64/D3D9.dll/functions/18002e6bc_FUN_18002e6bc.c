/*
 * FUN_18002e6bc at 18002e6bc
 * bool __fastcall FUN_18002e6bc(ulonglong param_1, ulonglong param_2)
 * Address ranges: 18002e6bc-18002edf8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18002e6bc(ulonglong param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  longlong *plVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  uint *puVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong *plVar18;
  ulonglong uVar19;
  longlong lVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  longlong *plVar24;
  ulonglong local_res8;
  uint local_res10;
  uint local_res18 [4];
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  int local_60;
  int local_5c;
  
  uVar10 = param_2 & 0xffffffff;
  plVar24 = &DAT_180110910 + uVar10 * 0x4c;
  plVar18 = &DAT_180110920 + uVar10 * 0x4c;
  local_res8 = param_1;
  FUN_1800f9cf0((LPVOID)*plVar24);
  uVar19 = 0;
  *plVar24 = 0;
  (&DAT_180110918)[uVar10 * 0x4c] = 0;
  FUN_1800f9cf0((LPVOID)*plVar18);
  plVar7 = DAT_18010fd18;
  *plVar18 = 0;
  (&DAT_180110928)[uVar10 * 0x4c] = 0;
  uVar8 = (**(code **)(*plVar7 + 0xa0))(plVar7,(&DAT_1801106fc)[uVar10 * 0x98]);
  if (uVar8 != 0) {
    iVar23 = *(int *)(DAT_18010fd20 + 0x9df);
    if (iVar23 != 0) {
      uVar12 = uVar19;
      if (uVar8 != 0) {
        do {
          (**(code **)(*DAT_18010fd18 + 0xa8))
                    (DAT_18010fd18,&local_60,(&DAT_1801106fc)[uVar10 * 0x98],
                     (&DAT_180110700)[uVar10 * 0x98],*(undefined4 *)(DAT_18010fd20 + 0x818),
                     (int)uVar12);
          if (((local_60 != 0) && (local_5c != 0)) &&
             (uVar11 = FUN_18002fc30(plVar24,(undefined8 *)&local_60), (char)uVar11 == '\0')) {
            FUN_1800f9cf0((LPVOID)*plVar24);
            *plVar24 = 0;
            (&DAT_180110918)[uVar10 * 0x4c] = 0;
            break;
          }
          uVar17 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar17;
        } while (uVar17 < uVar8);
      }
      if (*(int *)(&DAT_180110918 + uVar10 * 0x4c) != 0) {
        uVar12 = uVar19;
        if (iVar23 == 1) {
          FUN_1800f9cf0((LPVOID)*plVar24);
          *plVar24 = 0;
          (&DAT_180110918)[uVar10 * 0x4c] = 0;
          do {
            uStack_70 = 0x10000003c;
            local_68 = 0x3c;
            local_78 = (ulonglong)
                       CONCAT24(*(undefined2 *)(&DAT_1800ff98a + uVar19 * 4),
                                (uint)*(ushort *)(&DAT_1800ff988 + uVar19 * 4));
            FUN_18002fc30(plVar24,&local_78);
            uVar19 = (ulonglong)((int)uVar19 + 1);
          } while (*(short *)(&DAT_1800ff988 + uVar19 * 4) != 0);
        }
        else {
          do {
            uVar8 = *(uint *)(&DAT_180110918 + uVar10 * 0x4c);
            lVar20 = uVar12 * 4;
            uVar17 = 0;
            if (uVar8 != 0) {
              uVar13 = uVar19;
              do {
                if ((*(uint *)(*plVar24 + uVar13 * 0x18) ==
                     (uint)*(ushort *)(&DAT_1800ff988 + lVar20)) &&
                   (*(uint *)(*plVar24 + 4 + uVar13 * 0x18) ==
                    (uint)*(ushort *)(&DAT_1800ff98a + lVar20))) goto LAB_18002e929;
                uVar17 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar17;
              } while (uVar17 < uVar8);
            }
            if ((uVar17 == uVar8) && (uVar8 != 0)) {
              uVar3 = *(ushort *)(&DAT_1800ff988 + lVar20);
              uVar13 = uVar19;
              do {
                uVar17 = *(uint *)(*plVar24 + uVar13 * 0x18);
                if ((uVar3 < uVar17) ||
                   ((uVar17 == uVar3 &&
                    ((uint)*(ushort *)(&DAT_1800ff98a + lVar20) <
                     *(uint *)(*plVar24 + 4 + uVar13 * 0x18))))) {
                  local_78 = (ulonglong)
                             CONCAT24(*(undefined2 *)(&DAT_1800ff98a + lVar20),(uint)uVar3);
                  local_68 = 0x3c;
                  uStack_70 = 0x10000003c;
                  FUN_18002fce4(plVar24,(uint)uVar13,&local_78);
                  break;
                }
                uVar17 = (uint)uVar13 + 1;
                uVar13 = (ulonglong)uVar17;
              } while (uVar17 < uVar8);
            }
LAB_18002e929:
            uVar12 = (ulonglong)((int)uVar12 + 1);
          } while (*(short *)(&DAT_1800ff988 + uVar12 * 4) != 0);
        }
      }
    }
    uVar19 = (&DAT_180110858)[uVar10 * 0x4c];
    lVar20 = 0;
    uVar8 = *(uint *)((longlong)&DAT_180110858 + uVar10 * 0x260 + 4);
    local_res8 = (&DAT_180110858)[uVar10 * 0x4c];
    do {
      lVar16 = DAT_18010fd20;
      uVar17 = *(uint *)(DAT_18010fd20 + 0x90b + lVar20 * 0xc);
      uVar12 = (ulonglong)uVar17;
      if ((uVar17 != 0) && (uVar15 = *(uint *)(DAT_18010fd20 + 0x90f + lVar20 * 0xc), uVar15 != 0))
      {
        if (uVar17 == 0xffffffff) {
          if (uVar15 == 0xffffffff) {
            uVar12 = (ulonglong)(uint)uVar19;
            uVar15 = uVar8;
          }
          else {
            if (uVar15 == 0x100) {
              local_res18[0] = 4;
              puVar14 = local_res18;
              local_res18[1] = 3;
            }
            else {
              if (uVar15 != 0x101) goto LAB_18002e9da;
              local_res18[2] = 0x10;
              puVar14 = local_res18 + 2;
              local_res18[3] = 9;
            }
            uVar12 = FUN_1800f62e0(puVar14,&local_res8,'\0');
            uVar15 = (uint)(uVar12 >> 0x20);
          }
        }
LAB_18002e9da:
        uVar13 = 0;
        uVar17 = *(uint *)(&DAT_180110918 + uVar10 * 0x4c);
        uVar21 = 0;
        uVar9 = (uint)uVar12;
        if (uVar17 != 0) {
          lVar4 = *plVar24;
          do {
            if (((*(uint *)(lVar4 + uVar13 * 0x18) == uVar9) &&
                (*(uint *)(lVar4 + 4 + uVar13 * 0x18) == uVar15)) &&
               ((iVar23 = *(int *)(lVar16 + 0x913 + lVar20 * 0xc), iVar23 == 0 ||
                (iVar23 == *(int *)(lVar4 + 0x10 + uVar13 * 0x18))))) goto LAB_18002ea90;
            uVar21 = (int)uVar13 + 1;
            uVar13 = (ulonglong)uVar21;
          } while (uVar21 < uVar17);
        }
        if (uVar21 == uVar17) {
          uVar12 = 0;
          uVar21 = 0;
          do {
            if (uVar21 == uVar17) {
LAB_18002ea50:
              uVar17 = *(uint *)(lVar16 + 0x913 + lVar20 * 0xc);
              local_78 = CONCAT44(uVar15,uVar9);
              if (uVar17 == 0) {
                uStack_70 = 0x10000003c;
                local_68 = 0x3c;
              }
              else {
                uStack_70 = CONCAT44(1,uVar17);
                local_68 = (ulonglong)uVar17;
              }
              FUN_18002fce4(plVar24,(uint)uVar12,&local_78);
              break;
            }
            uVar21 = *(uint *)(*plVar24 + uVar12 * 0x18);
            if ((uVar9 < uVar21) ||
               ((uVar21 == uVar9 && (uVar15 < *(uint *)(*plVar24 + 4 + uVar12 * 0x18)))))
            goto LAB_18002ea50;
            uVar21 = (uint)uVar12 + 1;
            uVar12 = (ulonglong)uVar21;
          } while (uVar21 <= uVar17);
        }
      }
LAB_18002ea90:
      lVar20 = lVar20 + 1;
    } while (lVar20 != 0x10);
    if (*(int *)(&DAT_180110918 + uVar10 * 0x4c) != 0) {
      uVar19 = 0;
      local_res10 = 0;
      do {
        uVar8 = *(uint *)(&DAT_180110918 + uVar10 * 0x4c);
        uVar12 = 0xffffffff;
        lVar16 = *plVar24;
        bVar5 = false;
        lVar20 = uVar19 * 4;
        uVar17 = (uint)uVar19;
        bVar6 = false;
        if (uVar8 != 0) {
          iVar23 = *(int *)(lVar16 + (ulonglong)(uVar8 - 1) * 0x18);
          iVar22 = *(int *)(lVar16 + 4 + (ulonglong)(uVar8 - 1) * 0x18);
          do {
            uVar15 = uVar8 - 1;
            uVar19 = (ulonglong)uVar15;
            if ((iVar23 != *(int *)(lVar16 + uVar19 * 0x18)) ||
               (iVar22 != *(int *)(lVar16 + 4 + uVar19 * 0x18))) {
              if ((!bVar5) && (uVar17 = (uint)uVar12, uVar17 != 0xffffffff)) {
                puVar1 = (undefined8 *)(lVar16 + (ulonglong)(uVar17 - 1) * 0x18);
                local_78 = *puVar1;
                uStack_70 = puVar1[1];
                local_68._4_4_ =
                     (undefined4)
                     ((ulonglong)*(undefined8 *)(lVar16 + 0x10 + (ulonglong)(uVar17 - 1) * 0x18) >>
                     0x20);
                local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(&DAT_1800ff948 + lVar20));
                FUN_18002fce4(plVar24,uVar17,&local_78);
              }
              lVar16 = *plVar24;
              uVar12 = 0xffffffff;
              bVar5 = false;
              iVar23 = *(int *)(lVar16 + uVar19 * 0x18);
              iVar22 = *(int *)(lVar16 + 4 + uVar19 * 0x18);
            }
            if (*(int *)(lVar16 + 0x10 + uVar19 * 0x18) == *(int *)(&DAT_1800ff948 + lVar20) + -1) {
              uVar12 = (ulonglong)uVar8;
            }
            else if (*(int *)(lVar16 + 0x10 + uVar19 * 0x18) == *(int *)(&DAT_1800ff948 + lVar20)) {
              bVar5 = true;
            }
            uVar8 = uVar15;
            uVar17 = local_res10;
            bVar6 = bVar5;
          } while (uVar15 != 0);
        }
        if ((!bVar6) && ((uint)uVar12 != 0xffffffff)) {
          puVar1 = (undefined8 *)(lVar16 + uVar12 * 0x18);
          local_78 = *puVar1;
          uStack_70 = puVar1[1];
          local_68._4_4_ =
               (undefined4)((ulonglong)*(undefined8 *)(lVar16 + 0x10 + uVar12 * 0x18) >> 0x20);
          local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(&DAT_1800ff948 + lVar20));
          FUN_18002fce4(plVar24,(uint)uVar12,&local_78);
        }
        local_res10 = uVar17 + 1;
        uVar19 = (ulonglong)local_res10;
      } while (*(int *)(&DAT_1800ff948 + uVar19 * 4) != 0);
    }
    uVar19 = 0;
    iVar23 = 0;
    if (*(int *)(&DAT_180110918 + uVar10 * 0x4c) == 0) goto LAB_18002eda3;
    do {
      uVar12 = 0;
      uVar8 = 0;
      if (*(uint *)(&DAT_180110928 + uVar10 * 0x4c) != 0) {
        lVar20 = *plVar24;
        lVar16 = *plVar18;
        do {
          uVar8 = (uint)uVar12;
          if ((*(int *)(lVar16 + uVar12 * 0x18) == *(int *)(lVar20 + uVar19 * 0x18)) &&
             (*(int *)(lVar16 + 4 + uVar12 * 0x18) == *(int *)(lVar20 + 4 + uVar19 * 0x18))) {
            uVar17 = *(uint *)(lVar20 + 0x10 + uVar19 * 0x18);
            if ((uVar17 != 0) &&
               (((*(char *)(DAT_18010fd20 + 0x822) == '\0' || (*(int *)(DAT_18010fd20 + 0x870) == 0)
                 ) || (*(int *)(DAT_18010fd20 + 0x874) == 0)))) {
              uVar15 = *(uint *)(&DAT_180110868 + uVar10 * 0x4c);
              uVar9 = *(uint *)(lVar16 + 0x10 + uVar12 * 0x18);
              uVar21 = uVar9 - uVar15;
              if (uVar9 <= uVar15) {
                uVar21 = uVar15 - uVar9;
              }
              uVar9 = uVar17 - uVar15;
              if (uVar17 <= uVar15) {
                uVar9 = uVar15 - uVar17;
              }
              if (uVar9 < uVar21) {
                puVar1 = (undefined8 *)(lVar20 + uVar19 * 0x18);
                uVar11 = puVar1[1];
                puVar2 = (undefined8 *)(lVar16 + uVar12 * 0x18);
                *puVar2 = *puVar1;
                puVar2[1] = uVar11;
                *(undefined8 *)(lVar16 + 0x10 + uVar12 * 0x18) =
                     *(undefined8 *)(lVar20 + 0x10 + uVar19 * 0x18);
              }
            }
            break;
          }
          uVar8 = uVar8 + 1;
          uVar12 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)(&DAT_180110928 + uVar10 * 0x4c));
      }
      if (uVar8 == *(uint *)(&DAT_180110928 + uVar10 * 0x4c)) {
        lVar20 = *plVar24;
        local_78 = CONCAT44(*(undefined4 *)(lVar20 + 4 + uVar19 * 0x18),
                            *(undefined4 *)(lVar20 + uVar19 * 0x18));
        if (((*(char *)(DAT_18010fd20 + 0x822) == '\0') ||
            (uVar8 = *(uint *)(DAT_18010fd20 + 0x870), uVar8 == 0)) ||
           (uVar17 = *(uint *)(DAT_18010fd20 + 0x874), uVar17 == 0)) {
          uStack_70 = CONCAT44(*(undefined4 *)(lVar20 + 0xc + uVar19 * 0x18),
                               *(undefined4 *)(lVar20 + 8 + uVar19 * 0x18));
          uVar8 = *(uint *)(lVar20 + 0x10 + uVar19 * 0x18);
        }
        else {
          uStack_70 = CONCAT44(uVar17,uVar8);
          uVar8 = uVar8 / uVar17;
        }
        local_68 = (ulonglong)uVar8;
        uVar11 = FUN_18002fc30(plVar18,&local_78);
        if ((char)uVar11 == '\0') {
          FUN_1800f9cf0((LPVOID)*plVar24);
          *plVar24 = 0;
          (&DAT_180110918)[uVar10 * 0x4c] = 0;
          FUN_1800f9cf0((LPVOID)*plVar18);
          *plVar18 = 0;
          (&DAT_180110928)[uVar10 * 0x4c] = 0;
          break;
        }
      }
      uVar8 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar8;
    } while (uVar8 < *(uint *)(&DAT_180110918 + uVar10 * 0x4c));
  }
  iVar23 = *(int *)(&DAT_180110918 + uVar10 * 0x4c);
LAB_18002eda3:
  return iVar23 != 0;
}

