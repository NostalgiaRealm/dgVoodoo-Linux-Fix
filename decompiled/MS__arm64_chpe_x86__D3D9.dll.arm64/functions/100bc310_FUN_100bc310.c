/*
 * FUN_100bc310 at 100bc310
 * undefined FUN_100bc310(void)
 * Address ranges: 100bc310-100bc83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100bc310(int param_1,undefined8 param_2,undefined8 param_3,uint param_4,undefined4 param_5,
                 uint *param_6,int param_7,int param_8)

{
  int *piVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  code *pcVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  int iVar16;
  ulonglong uVar17;
  uint uVar18;
  uint uVar19;
  undefined4 *extraout_w8;
  uint uVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  int local_a0;
  int iStack_9c;
  undefined8 local_90;
  undefined4 local_88;
  uint uStack_84;
  uint local_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [16];
  int local_68 [10];
  
  pcVar13 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar21 = *(int *)(param_1 + 0xa8);
  uVar17 = (ulonglong)param_4;
  if (*(char *)(iVar21 + 0x1cff8) == '\0') goto LAB_100bc7cc;
  piVar1 = (int *)(iVar21 + 0x1cfe8);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar17 & 0xffffffff,auStack_78);
  uVar24 = 0;
  puVar2 = (uint *)(iVar21 + 0x1cff0);
  uVar19 = *puVar2;
  if (uVar19 == 0) {
LAB_100bc40c:
    puVar3 = (uint *)(iVar21 + 0x1cfec);
    uVar20 = *puVar3;
    if (uVar19 == uVar20) {
      iVar21 = uVar20 << 5;
      if ((uVar20 & 0x7fffffff) >> 0x1b != 0) {
        iVar21 = -1;
      }
      iVar21 = FUN_10156250(iVar21);
      if (iVar21 != 0) {
        uVar19 = 0;
        if (*puVar3 != 0) {
          do {
            puVar4 = (undefined8 *)(*piVar1 + uVar19 * 0x10);
            puVar5 = (undefined8 *)(iVar21 + uVar19 * 0x10);
            uVar19 = uVar19 + 1;
            uVar14 = *puVar4;
            puVar5[1] = puVar4[1];
            *puVar5 = uVar14;
          } while (uVar19 < *puVar3);
        }
        FUN_10156270(*piVar1);
        *piVar1 = iVar21;
        *puVar3 = *puVar3 << 1;
      }
    }
    for (uVar19 = *puVar2; uVar24 < uVar19; uVar19 = uVar19 - 1) {
      puVar4 = (undefined8 *)(*piVar1 + uVar19 * 0x10);
      puVar4[1] = puVar4[-1];
      *puVar4 = puVar4[-2];
    }
    FUN_100b82a0(piVar1,uVar24,local_68[0],local_68);
    *puVar2 = *puVar2 + 1;
  }
  else {
    uVar20 = 0;
    uVar18 = uVar19;
    do {
      uVar24 = uVar18 + uVar20 >> 1;
      uVar17 = *(ulonglong *)(*piVar1 + uVar24 * 0x10);
      uVar6 = uVar24;
      if (uVar17 <= (ulonglong)(longlong)local_68[0]) {
        if ((ulonglong)(longlong)local_68[0] <= uVar17) break;
        uVar20 = uVar24 + 1;
        uVar24 = uVar20;
        uVar6 = uVar18;
      }
      uVar18 = uVar6;
    } while (uVar18 != uVar20);
    if ((uVar24 == uVar19) || (*(longlong *)(*piVar1 + uVar24 * 0x10) != (longlong)local_68[0]))
    goto LAB_100bc40c;
  }
  iVar21 = *(int *)(*piVar1 + uVar24 * 0x10 + 0xc);
  if (iVar21 != 0) {
    if (param_6[3] <= *param_6) {
      return;
    }
    if (param_6[4] <= param_6[1]) {
      return;
    }
    if (param_6[5] <= param_6[2]) {
      return;
    }
    uVar19 = param_6[3] - *param_6;
    uVar24 = param_6[4] - param_6[1];
    uVar20 = 0;
    if (uVar24 == 0) {
      return;
    }
    do {
      uVar18 = 0x400;
      if (uVar24 - uVar20 < 0x401) {
        uVar18 = uVar24 - uVar20;
      }
      uVar6 = uVar18 + uVar20;
      uVar26 = 0;
      if (uVar19 != 0) {
        do {
          uVar8 = 0x400;
          if (uVar19 - uVar26 < 0x401) {
            uVar8 = uVar19 - uVar26;
          }
          uVar7 = uVar8 + uVar26;
          uVar15 = (*pcVar13)();
          iVar16 = (*extraout_w11_00)(uVar15,iVar21,0,2,0,&local_a0);
          if (-1 < iVar16) {
            iVar16 = *(int *)(param_1 + 0x1c);
            bVar9 = *(byte *)(iVar16 + 0x101878e8);
            bVar10 = *(byte *)(iVar16 + 0x10187918);
            if (*(uint *)(&DAT_10187d30 + iVar16 * 4) < 8) {
              uVar27 = *(uint *)(&DAT_10187840 + iVar16 * 4);
            }
            else {
              uVar27 = *(uint *)(&DAT_10187d30 + iVar16 * 4) >> 3;
            }
            if (bVar9 == 0) {
                    /* WARNING: Does not return */
              uVar14 = SoftwareBreakpoint(0xf004,0x100bc674);
              (*(code *)uVar14)();
            }
            uVar11 = 0;
            uVar22 = (uint)bVar9;
            if (bVar9 != 0) {
              uVar11 = uVar26 / uVar22;
            }
            if (bVar10 == 0) {
                    /* WARNING: Does not return */
              uVar14 = SoftwareBreakpoint(0xf004,0x100bc684);
              (*(code *)uVar14)();
            }
            uVar26 = 0;
            uVar23 = (uint)bVar10;
            if (bVar10 != 0) {
              uVar26 = uVar20 / uVar23;
            }
            uVar25 = 0;
            uVar12 = 0;
            if (uVar22 != 0) {
              uVar12 = uVar7 / uVar22;
            }
            uVar22 = 0;
            if (uVar23 != 0) {
              uVar22 = uVar6 / uVar23;
            }
            if (uVar22 != uVar26) {
              do {
                FUN_10156540(local_a0 + iStack_9c * uVar25,
                             param_7 + (uVar25 + uVar26) * param_8 + uVar11 * uVar27,
                             (uVar12 - uVar11) * uVar27);
                uVar25 = uVar25 + 1;
              } while (uVar25 < uVar22 - uVar26);
            }
            uVar15 = (*pcVar13)();
            (*extraout_w11_01)(uVar15,iVar21,0);
            local_90 = 0;
            local_88 = 0;
            uStack_7c = 1;
            uStack_84 = uVar8;
            local_80 = uVar18;
            uVar15 = (*pcVar13)();
            (*extraout_w11_02)(uVar15,param_4,param_5);
          }
          uVar26 = uVar7;
        } while (uVar7 < uVar19);
      }
      uVar20 = uVar6;
      if (uVar24 <= uVar6) {
        return;
      }
    } while( true );
  }
LAB_100bc7cc:
  uVar15 = (*pcVar13)();
  (*extraout_w11_03)(uVar15,*extraout_w8,param_5,param_6,param_7,param_8,0);
  return;
}

