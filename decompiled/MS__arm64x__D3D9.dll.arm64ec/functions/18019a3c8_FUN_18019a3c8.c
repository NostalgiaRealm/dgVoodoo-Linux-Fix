/*
 * FUN_18019a3c8 at 18019a3c8
 * undefined FUN_18019a3c8(void)
 * Address ranges: 18019a3c8-18019a74f;18019a75c-18019a887
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18019a3c8(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5,uint *param_6,longlong param_7,int param_8)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined *puVar10;
  code *pcVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong extraout_x8;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  uint uVar19;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  ulonglong uVar20;
  uint uVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 local_80 [2];
  undefined1 auStack_70 [16];
  int local_60 [8];
  
  puVar10 = __hybrid_os_arm64x_dispatch_icall;
  lVar22 = *(longlong *)(param_1 + 0x110);
  if (*(char *)(lVar22 + 0x1d100) != '\0') {
    uVar13 = param_4;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar13,auStack_70);
    uVar15 = 0;
    uVar18 = *(uint *)(lVar22 + 0x1d0f4);
    uVar24 = 0;
    if (uVar18 != 0) {
      uVar23 = uVar18;
      do {
        uVar6 = uVar23 + uVar15 >> 1;
        uVar24 = (ulonglong)uVar6;
        uVar20 = *(ulonglong *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar24 * 0x18);
        if (uVar20 <= (ulonglong)(longlong)local_60[0]) {
          if ((ulonglong)(longlong)local_60[0] <= uVar20) break;
          uVar15 = uVar6 + 1;
          uVar24 = (ulonglong)uVar15;
          uVar6 = uVar23;
        }
        uVar23 = uVar6;
      } while (uVar23 != uVar15);
    }
    if (((uint)uVar24 == uVar18) ||
       (*(longlong *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar24 * 0x18) != (longlong)local_60[0])) {
      if (uVar18 == *(uint *)(lVar22 + 0x1d0f0)) {
        uVar20 = CONCAT44(0,*(uint *)(lVar22 + 0x1d0f0) << 1);
        lVar17 = uVar20 * 0x18;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar20;
        if (SUB168(auVar9 * ZEXT816(0x18),8) != 0) {
          lVar17 = -1;
        }
        lVar17 = FUN_18021c090(lVar17);
        if (lVar17 != 0) {
          uVar20 = 0;
          if (*(int *)(lVar22 + 0x1d0f0) != 0) {
            do {
              uVar15 = (int)uVar20 + 1;
              puVar2 = (undefined8 *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar20 * 0x18);
              puVar3 = (undefined8 *)(lVar17 + uVar20 * 0x18);
              uVar13 = *puVar2;
              puVar3[1] = puVar2[1];
              *puVar3 = uVar13;
              puVar3[2] = puVar2[2];
              uVar20 = (ulonglong)uVar15;
            } while (uVar15 < *(uint *)(lVar22 + 0x1d0f0));
          }
          FUN_18021c0c0(*(undefined8 *)(lVar22 + 0x1d0e8));
          *(longlong *)(lVar22 + 0x1d0e8) = lVar17;
          *(int *)(lVar22 + 0x1d0f0) = *(int *)(lVar22 + 0x1d0f0) << 1;
        }
      }
      uVar20 = (ulonglong)*(uint *)(lVar22 + 0x1d0f4);
      while ((uint)uVar24 < (uint)uVar20) {
        uVar14 = (ulonglong)((uint)uVar20 - 1);
        puVar2 = (undefined8 *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar20 * 0x18);
        puVar3 = (undefined8 *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar14 * 0x18);
        uVar13 = *puVar3;
        puVar2[1] = puVar3[1];
        *puVar2 = uVar13;
        puVar2[2] = puVar3[2];
        uVar20 = uVar14;
      }
      FUN_180197098(lVar22 + 0x1d0e8,uVar24,(longlong)local_60[0],local_60);
      *(int *)(lVar22 + 0x1d0f4) = *(int *)(lVar22 + 0x1d0f4) + 1;
    }
    lVar22 = *(longlong *)(*(longlong *)(lVar22 + 0x1d0e8) + uVar24 * 0x18 + 0x10);
    if (lVar22 != 0) {
      if (param_6[3] <= *param_6) {
        return;
      }
      if (param_6[4] <= param_6[1]) {
        return;
      }
      if (param_6[5] <= param_6[2]) {
        return;
      }
      uVar15 = param_6[4] - param_6[1];
      if (uVar15 == 0) {
        return;
      }
      uVar18 = param_6[3] - *param_6;
      uVar23 = 0;
      do {
        uVar6 = 0x400;
        if (uVar15 - uVar23 < 0x401) {
          uVar6 = uVar15 - uVar23;
        }
        uVar6 = uVar6 + uVar23;
        uVar21 = 0;
        if (uVar18 != 0) {
          do {
            uVar1 = 0x400;
            if (uVar18 - uVar21 < 0x401) {
              uVar1 = uVar18 - uVar21;
            }
            uVar1 = uVar1 + uVar21;
            uVar13 = (*(code *)puVar10)();
            iVar12 = (*extraout_x11_00)(uVar13,lVar22,0,2,0,local_80);
            if (-1 < iVar12) {
              uVar4 = *(uint *)(param_1 + 0x2c);
              bVar5 = (&DAT_180226c98)[uVar4];
              if (*(uint *)(&DAT_1802270b0 + (ulonglong)uVar4 * 4) < 8) {
                uVar19 = *(uint *)(&DAT_180226bc0 + (ulonglong)uVar4 * 4);
              }
              else {
                uVar19 = *(uint *)(&DAT_1802270b0 + (ulonglong)uVar4 * 4) >> 3;
              }
              if (bVar5 == 0) {
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(0xf004,0x18019a6e0);
                (*pcVar11)();
              }
              uVar7 = 0;
              uVar16 = (uint)bVar5;
              if (bVar5 != 0) {
                uVar7 = uVar23 / uVar16;
              }
              uVar8 = 0;
              if (uVar16 != 0) {
                uVar8 = uVar6 / uVar16;
              }
              if (uVar8 != uVar7) {
                bVar5 = (&DAT_180226c68)[uVar4];
                if (bVar5 != 0) {
                  uVar15 = 0;
                  uVar18 = (uint)bVar5;
                  if (bVar5 != 0) {
                    uVar15 = uVar21 / uVar18;
                  }
                  uVar23 = 0;
                  if (uVar18 != 0) {
                    uVar23 = uVar1 / uVar18;
                  }
                    /* WARNING: Subroutine does not return */
                  thunk_FUN_180101c48(local_80[0],
                                      param_7 + (ulonglong)(uVar15 * uVar19) +
                                      (ulonglong)(uVar7 * param_8),(uVar23 - uVar15) * uVar19);
                }
                    /* WARNING: Does not return */
                pcVar11 = (code *)SoftwareBreakpoint(0xf004,0x18019a70c);
                (*pcVar11)();
              }
              uVar13 = (*(code *)puVar10)(0x18021e000);
              (*extraout_x11_01)(uVar13,lVar22,0);
              uVar13 = (*(code *)puVar10)(0x18021e000);
              (*extraout_x11_02)(uVar13,param_4,param_5);
            }
            uVar21 = uVar1;
          } while (uVar1 < uVar18);
        }
        uVar23 = uVar6;
        if (uVar15 <= uVar6) {
          return;
        }
      } while( true );
    }
  }
  uVar13 = (*(code *)puVar10)();
  (*extraout_x11_03)(uVar13,*(undefined8 *)(extraout_x8 + 0x78),param_5,param_6,param_7,param_8,0);
  return;
}

