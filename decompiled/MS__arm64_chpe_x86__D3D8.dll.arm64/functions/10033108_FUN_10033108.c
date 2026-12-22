/*
 * FUN_10033108 at 10033108
 * undefined FUN_10033108(void)
 * Address ranges: 10033108-1003387b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10033108(undefined8 param_1,int param_2)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  code *pcVar11;
  int iVar12;
  bool bVar13;
  undefined4 uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  undefined4 *puVar21;
  undefined4 *extraout_w8;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  int iVar27;
  int extraout_w10;
  code *extraout_w11;
  code *extraout_w11_00;
  int iVar28;
  int iVar29;
  uint extraout_w12;
  int iVar30;
  int iVar31;
  undefined1 auVar32 [12];
  uint local_80;
  uint uStack_7c;
  int local_78;
  undefined8 local_70 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  
  iVar9 = param_2 * 0x230;
  puVar10 = &DAT_101589c8 + param_2 * 0x46;
  local_78 = param_2 * 0x230 + 0x101589d4;
  FUN_1011e2b0(*(undefined4 *)(&DAT_101589c8 + param_2 * 0x46));
  *(undefined4 *)(&DAT_101589c8 + param_2 * 0x46) = 0;
  *(undefined8 *)((int)&DAT_101589c8 + iVar9 + 4) = 0;
  FUN_1011e2b0(*(undefined4 *)((int)&DAT_101589d0 + iVar9 + 4));
  iVar30 = DAT_1015cfec;
  *(undefined4 *)((int)&DAT_101589d0 + iVar9 + 4) = 0;
  (&DAT_101589d8)[param_2 * 0x46] = 0;
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar21 = (undefined4 *)(iVar30 + 0x77c);
  uVar14 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  uVar15 = (*extraout_w11)(uVar14,(&DAT_101587d0)[param_2 * 0x8c],(&DAT_101587d4)[param_2 * 0x8c],
                           *puVar21);
  if (uVar15 != 0) {
    local_80 = *(uint *)(DAT_1015cfec + 0x943);
    if (local_80 != 0) {
      if (uVar15 != 0) {
        uVar23 = 0;
        do {
          uVar14 = (*pcVar11)();
          (*extraout_w11_00)(uVar14,&local_60,(&DAT_101587d0)[param_2 * 0x8c],
                             (&DAT_101587d4)[param_2 * 0x8c],*extraout_w8,uVar23);
          if ((((int)local_60 != 0) && (local_60._4_4_ != 0)) &&
             (uVar16 = FUN_100341d8(puVar10,&local_60), (uVar16 & 1) == 0)) {
            FUN_1011e2b0(*(undefined4 *)(&DAT_101589c8 + param_2 * 0x46));
            *(undefined4 *)(&DAT_101589c8 + param_2 * 0x46) = 0;
            *(undefined8 *)((int)&DAT_101589c8 + iVar9 + 4) = 0;
            break;
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < uVar15);
      }
      if (*(int *)((int)&DAT_101589c8 + iVar9 + 4) != 0) {
        if (local_80 == 1) {
          FUN_1011e2b0(*(undefined4 *)(&DAT_101589c8 + param_2 * 0x46));
          *(undefined4 *)(&DAT_101589c8 + param_2 * 0x46) = 0;
          *(undefined8 *)((int)&DAT_101589c8 + iVar9 + 4) = 0;
          iVar30 = 0;
          do {
            uStack_58 = 0x10000003c;
            local_50 = 0x3c;
            local_60 = (ulonglong)
                       CONCAT24((&DAT_1014aac2)[iVar30 * 2],
                                (uint)(ushort)(&DAT_1014aac0)[iVar30 * 2]);
            FUN_100341d8(puVar10,&local_60);
            iVar30 = iVar30 + 1;
          } while ((&DAT_1014aac0)[iVar30 * 2] != 0);
        }
        else {
          iVar30 = 0;
          do {
            uVar23 = *(uint *)((int)&DAT_101589c8 + iVar9 + 4);
            uVar15 = 0;
            if (uVar23 != 0) {
              do {
                puVar1 = (uint *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar15 * 0x18);
                if ((*puVar1 == (uint)(ushort)(&DAT_1014aac0)[iVar30 * 2]) &&
                   (puVar1[1] == (uint)(ushort)(&DAT_1014aac2)[iVar30 * 2])) goto LAB_100333c4;
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar23);
            }
            if ((uVar15 == uVar23) && (uVar23 != 0)) {
              uVar15 = 0;
              uVar7 = (&DAT_1014aac0)[iVar30 * 2];
              do {
                puVar1 = (uint *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar15 * 0x18);
                uVar3 = *puVar1;
                if ((uVar7 < uVar3) ||
                   ((uVar3 == uVar7 && ((uint)(ushort)(&DAT_1014aac2)[iVar30 * 2] < puVar1[1])))) {
                  uStack_58 = 0x10000003c;
                  local_50 = 0x3c;
                  local_60 = (ulonglong)CONCAT24((&DAT_1014aac2)[iVar30 * 2],(uint)uVar7);
                  FUN_100342e0(puVar10,uVar15,&local_60);
                  break;
                }
                uVar15 = uVar15 + 1;
              } while (uVar15 < uVar23);
            }
LAB_100333c4:
            iVar30 = iVar30 + 1;
          } while ((&DAT_1014aac0)[iVar30 * 2] != 0);
        }
      }
    }
    uVar23 = *(uint *)(&DAT_10158924 + param_2 * 0x46);
    uVar3 = *(uint *)((int)&DAT_10158924 + iVar9 + 4);
    uVar15 = 0;
    local_80 = uVar23;
    uStack_7c = uVar3;
    do {
      iVar30 = DAT_1015cfec + uVar15 * 0xc;
      uVar26 = *(uint *)(iVar30 + 0x86f);
      if ((uVar26 != 0) && (uVar4 = *(uint *)(iVar30 + 0x873), uVar4 != 0)) {
        uVar22 = uVar23;
        uVar24 = uVar3;
        if ((uVar26 != 0xffffffff || uVar4 != 0xffffffff) &&
           (uVar22 = uVar26, uVar24 = uVar4, uVar26 == 0xffffffff)) {
          if (uVar4 == 0x100) {
            local_70[0] = 0x300000004;
          }
          else {
            if (uVar4 != 0x101) goto LAB_10033468;
            local_70[0] = 0x900000010;
          }
          uVar17 = FUN_1011a2c8(local_70,&local_80,0);
          uVar22 = (uint)uVar17;
          uVar24 = (uint)((ulonglong)uVar17 >> 0x20);
        }
LAB_10033468:
        uVar4 = *(uint *)((int)&DAT_101589c8 + iVar9 + 4);
        uVar26 = 0;
        if (uVar4 != 0) {
          do {
            puVar1 = (uint *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar26 * 0x18);
            if (((*puVar1 == uVar22) && (puVar1[1] == uVar24)) &&
               ((*(uint *)(iVar30 + 0x877) == 0 || (*(uint *)(iVar30 + 0x877) == puVar1[4]))))
            break;
            uVar26 = uVar26 + 1;
          } while (uVar26 < uVar4);
        }
        if (uVar26 == uVar4) {
          uVar26 = 0;
          bVar13 = uVar4 == 0;
          do {
            if (bVar13) {
LAB_10033514:
              local_60 = CONCAT44(uVar24,uVar22);
              uVar4 = *(uint *)(iVar30 + 0x877);
              if (uVar4 == 0) {
                uStack_58 = 0x10000003c;
                local_50 = 0x3c;
              }
              else {
                local_50 = (ulonglong)uVar4;
                uStack_58 = CONCAT44(1,uVar4);
              }
              FUN_100342e0(puVar10,uVar26,&local_60);
              break;
            }
            puVar1 = (uint *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar26 * 0x18);
            uVar5 = *puVar1;
            if ((uVar22 < uVar5) || ((uVar5 == uVar22 && (uVar24 < puVar1[1])))) goto LAB_10033514;
            uVar26 = uVar26 + 1;
            bVar13 = uVar26 == uVar4;
          } while (uVar26 <= uVar4);
        }
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 < 0x10);
    if (*(int *)((int)&DAT_101589c8 + iVar9 + 4) != 0) {
      iVar30 = 0;
      do {
        iVar31 = *(int *)((int)&DAT_101589c8 + iVar9 + 4);
        if (iVar31 != 0) {
          iVar25 = *(int *)(&DAT_101589c8 + param_2 * 0x46);
          piVar20 = &DAT_1014aa70 + iVar30;
          iVar18 = -1;
          iVar8 = iVar31 * 0x18;
          iVar28 = *(int *)(iVar8 + iVar25 + -0x18);
          iVar29 = *(int *)(iVar8 + iVar25 + -0x14);
          bVar13 = false;
          iVar27 = *piVar20;
          do {
            if ((iVar28 != *(int *)(iVar8 + iVar25 + -0x18)) ||
               (iVar29 != *(int *)(iVar8 + iVar25 + -0x14))) {
              if ((!bVar13) && (iVar18 != -1)) {
                iVar25 = iVar25 + iVar18 * 0x18;
                uStack_58 = *(ulonglong *)(iVar25 + -0x10);
                local_60 = *(ulonglong *)(iVar25 + -0x18);
                local_50._4_4_ = (undefined4)((ulonglong)*(undefined8 *)(iVar25 + -8) >> 0x20);
                local_50 = CONCAT44(local_50._4_4_,*piVar20);
                FUN_100342e0(puVar10,iVar18,&local_60);
                iVar27 = *piVar20;
              }
              iVar25 = *(int *)(&DAT_101589c8 + param_2 * 0x46);
              iVar18 = -1;
              iVar28 = *(int *)(iVar8 + iVar25 + -0x18);
              iVar29 = *(int *)(iVar8 + iVar25 + -0x14);
              bVar13 = false;
            }
            iVar6 = *(int *)(iVar8 + iVar25 + -8);
            iVar12 = iVar31;
            if ((iVar6 != iVar27 + -1) && (iVar12 = iVar18, iVar6 == iVar27)) {
              bVar13 = true;
            }
            iVar18 = iVar12;
            iVar31 = iVar31 + -1;
            iVar8 = iVar8 + -0x18;
          } while (iVar31 != 0);
          if ((!bVar13) && (iVar18 != -1)) {
            puVar2 = (ulonglong *)(iVar25 + iVar18 * 0x18);
            uStack_58 = puVar2[1];
            local_60 = *puVar2;
            local_50._4_4_ = (undefined4)(puVar2[2] >> 0x20);
            local_50 = CONCAT44(local_50._4_4_,*piVar20);
            FUN_100342e0(puVar10,iVar18,&local_60);
          }
        }
        iVar30 = iVar30 + 1;
      } while ((&DAT_1014aa70)[iVar30] != 0);
    }
    iVar30 = local_78;
    for (uVar15 = 0; uVar15 < *(uint *)((int)&DAT_101589c8 + iVar9 + 4); uVar15 = uVar15 + 1) {
      uVar23 = 0;
      if (*(uint *)(&DAT_101589d8 + param_2 * 0x46) != 0) {
        piVar20 = (int *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar15 * 0x18);
        uVar23 = 0;
        do {
          piVar19 = (int *)(*(int *)((int)&DAT_101589d0 + iVar9 + 4) + uVar23 * 0x18);
          if ((*piVar19 == *piVar20) && (piVar19[1] == piVar20[1])) {
            if (piVar20[4] != 0) {
              auVar32 = FUN_100330c8();
              uVar23 = auVar32._8_4_;
              if ((auVar32._0_8_ & 1) == 0) {
                uVar26 = *(uint *)(&DAT_10158934 + param_2 * 0x46);
                uVar4 = piVar19[4];
                uVar3 = uVar26 - uVar4;
                if (uVar26 <= uVar4 && uVar4 - uVar26 != 0) {
                  uVar3 = uVar4 - uVar26;
                }
                uVar4 = uVar26 - extraout_w12;
                if (uVar26 <= extraout_w12 && extraout_w12 - uVar26 != 0) {
                  uVar4 = extraout_w12 - uVar26;
                }
                if (uVar4 < uVar3) {
                  uVar17 = *(undefined8 *)piVar20;
                  *(undefined8 *)(piVar19 + 2) = *(undefined8 *)(piVar20 + 2);
                  *(undefined8 *)piVar19 = uVar17;
                  *(undefined8 *)(piVar19 + 4) = *(undefined8 *)(piVar20 + 4);
                }
              }
            }
            break;
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < *(uint *)(&DAT_101589d8 + param_2 * 0x46));
      }
      if (uVar23 == *(uint *)(&DAT_101589d8 + param_2 * 0x46)) {
        local_50 = local_50 & 0xffffffff;
        local_60 = *(ulonglong *)(*(int *)(&DAT_101589c8 + param_2 * 0x46) + uVar15 * 0x18);
        uVar16 = FUN_100330c8();
        if ((uVar16 & 1) == 0) {
          uStack_58 = *(ulonglong *)(extraout_w10 + 8);
          uVar23 = *(uint *)(extraout_w10 + 0x10);
        }
        else {
          uVar3 = *(uint *)(DAT_1015cfec + 0x7d8);
          uStack_58 = *(ulonglong *)(DAT_1015cfec + 0x7d4);
          if (uVar3 == 0) {
            uVar23 = 0;
          }
          else {
            if (uVar3 == 0) {
                    /* WARNING: Does not return */
              uVar17 = SoftwareBreakpoint(0xf004,0x100337e8);
              (*(code *)uVar17)();
            }
            uVar23 = 0;
            if (uVar3 != 0) {
              uVar23 = *(uint *)(DAT_1015cfec + 0x7d4) / uVar3;
            }
          }
        }
        local_50 = CONCAT44(local_50._4_4_,uVar23);
        uVar16 = FUN_100341d8(iVar30,&local_60);
        if ((uVar16 & 1) == 0) {
          FUN_1011e2b0(*(undefined4 *)(&DAT_101589c8 + param_2 * 0x46));
          *(undefined4 *)(&DAT_101589c8 + param_2 * 0x46) = 0;
          *(undefined8 *)((int)&DAT_101589c8 + iVar9 + 4) = 0;
          FUN_1011e2b0(*(undefined4 *)((int)&DAT_101589d0 + iVar9 + 4));
          *(undefined4 *)((int)&DAT_101589d0 + iVar9 + 4) = 0;
          (&DAT_101589d8)[param_2 * 0x46] = 0;
          break;
        }
      }
    }
  }
  return *(int *)((int)&DAT_101589c8 + iVar9 + 4) != 0;
}

