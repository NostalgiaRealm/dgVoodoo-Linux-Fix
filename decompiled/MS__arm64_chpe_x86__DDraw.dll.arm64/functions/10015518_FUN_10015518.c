/*
 * FUN_10015518 at 10015518
 * undefined FUN_10015518(void)
 * Address ranges: 10015518-10015a23
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015518(int param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7,int param_8)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  code *pcVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  ulonglong uVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *extraout_w8;
  uint uVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  int local_a0;
  int iStack_9c;
  undefined8 local_90;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  int local_68 [10];
  
  pcVar11 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar6 = *(int *)(param_1 + 0xa8);
  uVar14 = (ulonglong)param_4;
  if (*(char *)(iVar6 + 0xcff8) == '\0') goto LAB_100159b8;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar14 & 0xffffffff,auStack_78);
  uVar16 = *(uint *)(iVar6 + 0xcff0);
  uVar22 = 0;
  if (uVar16 == 0) {
LAB_1001560c:
    uVar17 = *(uint *)(iVar6 + 0xcfec);
    if (uVar16 == uVar17) {
      iVar18 = uVar17 << 5;
      if ((uVar17 & 0x7fffffff) >> 0x1b != 0) {
        iVar18 = -1;
      }
      iVar18 = FUN_1009ed10(iVar18);
      if (iVar18 != 0) {
        uVar16 = 0;
        if (*(int *)(iVar6 + 0xcfec) != 0) {
          do {
            puVar1 = (undefined8 *)(*(int *)(iVar6 + 0xcfe8) + uVar16 * 0x10);
            puVar2 = (undefined8 *)(iVar18 + uVar16 * 0x10);
            uVar16 = uVar16 + 1;
            uVar12 = *puVar1;
            puVar2[1] = puVar1[1];
            *puVar2 = uVar12;
          } while (uVar16 < *(uint *)(iVar6 + 0xcfec));
        }
        FUN_1009ed30(*(undefined4 *)(iVar6 + 0xcfe8));
        *(int *)(iVar6 + 0xcfe8) = iVar18;
        *(int *)(iVar6 + 0xcfec) = *(int *)(iVar6 + 0xcfec) << 1;
      }
    }
    for (uVar16 = *(uint *)(iVar6 + 0xcff0); uVar22 < uVar16; uVar16 = uVar16 - 1) {
      puVar1 = (undefined8 *)(*(int *)(iVar6 + 0xcfe8) + uVar16 * 0x10);
      puVar1[1] = puVar1[-1];
      *puVar1 = puVar1[-2];
    }
    FUN_10011b80(iVar6 + 0xcfe8,uVar22,local_68[0],local_68);
    *(int *)(iVar6 + 0xcff0) = *(int *)(iVar6 + 0xcff0) + 1;
  }
  else {
    uVar17 = 0;
    uVar15 = uVar16;
    do {
      uVar22 = uVar15 + uVar17 >> 1;
      uVar14 = *(ulonglong *)(*(int *)(iVar6 + 0xcfe8) + uVar22 * 0x10);
      uVar3 = uVar22;
      if (uVar14 <= (ulonglong)(longlong)local_68[0]) {
        if ((ulonglong)(longlong)local_68[0] <= uVar14) break;
        uVar17 = uVar22 + 1;
        uVar22 = uVar17;
        uVar3 = uVar15;
      }
      uVar15 = uVar3;
    } while (uVar15 != uVar17);
    if ((uVar22 == uVar16) ||
       (*(longlong *)(*(int *)(iVar6 + 0xcfe8) + uVar22 * 0x10) != (longlong)local_68[0]))
    goto LAB_1001560c;
  }
  iVar6 = *(int *)(*(int *)(iVar6 + 0xcfe8) + uVar22 * 0x10 + 0xc);
  if (iVar6 != 0) {
    if (param_6[3] <= *param_6) {
      return;
    }
    if (param_6[4] <= param_6[1]) {
      return;
    }
    if (param_6[5] <= param_6[2]) {
      return;
    }
    uVar16 = param_6[3] - *param_6;
    uVar22 = param_6[4] - param_6[1];
    uVar17 = 0;
    if (uVar22 == 0) {
      return;
    }
    do {
      uVar15 = 0x400;
      if (uVar22 - uVar17 < 0x401) {
        uVar15 = uVar22 - uVar17;
      }
      uVar3 = uVar15 + uVar17;
      uVar23 = 0;
      if (uVar16 != 0) {
        do {
          uVar5 = 0x400;
          if (uVar16 - uVar23 < 0x401) {
            uVar5 = uVar16 - uVar23;
          }
          uVar4 = uVar5 + uVar23;
          uVar13 = (*pcVar11)();
          iVar18 = (*extraout_w11_00)(uVar13,iVar6,0,2,0,&local_a0);
          if (-1 < iVar18) {
            iVar18 = *(int *)(param_1 + 0x1c);
            bVar7 = *(byte *)(iVar18 + 0x100c1790);
            bVar8 = *(byte *)(iVar18 + 0x100c17b0);
            if (*(uint *)(&DAT_100c1620 + iVar18 * 4) < 8) {
              uVar24 = *(uint *)(&DAT_100c1720 + iVar18 * 4);
            }
            else {
              uVar24 = *(uint *)(&DAT_100c1620 + iVar18 * 4) >> 3;
            }
            if (bVar7 == 0) {
                    /* WARNING: Does not return */
              uVar12 = SoftwareBreakpoint(0xf004,0x1001585c);
              (*(code *)uVar12)();
            }
            uVar9 = 0;
            uVar19 = (uint)bVar7;
            if (bVar7 != 0) {
              uVar9 = uVar23 / uVar19;
            }
            if (bVar8 == 0) {
                    /* WARNING: Does not return */
              uVar12 = SoftwareBreakpoint(0xf004,0x1001586c);
              (*(code *)uVar12)();
            }
            uVar23 = 0;
            uVar20 = (uint)bVar8;
            if (bVar8 != 0) {
              uVar23 = uVar17 / uVar20;
            }
            uVar21 = 0;
            uVar10 = 0;
            if (uVar19 != 0) {
              uVar10 = uVar4 / uVar19;
            }
            uVar19 = 0;
            if (uVar20 != 0) {
              uVar19 = uVar3 / uVar20;
            }
            if (uVar19 != uVar23) {
              do {
                FUN_1009f000(local_a0 + iStack_9c * uVar21,
                             param_7 + (uVar21 + uVar23) * param_8 + uVar9 * uVar24,
                             (uVar10 - uVar9) * uVar24);
                uVar21 = uVar21 + 1;
              } while (uVar21 < uVar19 - uVar23);
            }
            uVar13 = (*pcVar11)();
            (*extraout_w11_01)(uVar13,iVar6,0);
            local_90 = 0;
            local_88 = 0;
            uStack_7c = 1;
            uStack_84 = uVar5;
            local_80 = uVar15;
            uVar13 = (*pcVar11)();
            (*extraout_w11_02)(uVar13,param_4,param_5);
          }
          uVar23 = uVar4;
        } while (uVar4 < uVar16);
      }
      uVar17 = uVar3;
      if (uVar22 <= uVar3) {
        return;
      }
    } while( true );
  }
LAB_100159b8:
  uVar13 = (*pcVar11)();
  (*extraout_w11_03)(uVar13,*extraout_w8,param_5,param_6,param_7,param_8,0);
  return;
}

