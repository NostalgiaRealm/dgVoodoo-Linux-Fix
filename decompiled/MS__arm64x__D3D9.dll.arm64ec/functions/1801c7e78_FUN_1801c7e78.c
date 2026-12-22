/*
 * FUN_1801c7e78 at 1801c7e78
 * undefined FUN_1801c7e78(void)
 * Address ranges: 1801c7e78-1801c816f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c7e78(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar15;
  ulonglong uVar16;
  uint uVar17;
  ulonglong uVar18;
  
  uVar16 = (ulonglong)param_4;
  uVar12 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x78)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x78))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
        bVar8 = false;
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
      }
      else {
        bVar8 = true;
        iVar11 = thunk_FUN_18021cdc4(DAT_1802516c0);
        if (iVar11 == 0) {
          FUN_180105a30();
        }
      }
      if (param_2 < 0x10) {
        if (0x10 < param_2 + param_4) {
          uVar16 = (ulonglong)(0x10 - param_2);
        }
      }
      else {
        uVar16 = 0;
      }
      uVar18 = uVar16 >> 1;
      uVar17 = (uint)uVar18;
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar13 = FUN_1801d5fd0(param_1 + 0x80,*(undefined8 *)(param_1 + 0x5c58));
        uVar12 = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        lVar1 = param_1 + (ulonglong)param_2 * 4;
        puVar9 = (undefined8 *)(lVar1 + 0x158);
        puVar10 = param_3;
        uVar7 = uVar17;
        while (uVar7 != 0) {
          uVar7 = (int)uVar18 - 1;
          uVar18 = (ulonglong)uVar7;
          *puVar9 = *puVar10;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        if ((uVar16 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
        }
        puVar9 = (undefined8 *)(lVar1 + 0x4af8);
        for (; uVar17 != 0; uVar17 = uVar17 - 1) {
          *puVar9 = *param_3;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
        }
        if ((uVar16 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)param_3;
        }
        uVar17 = param_2 + (int)uVar16;
        if (lVar13 != 0) {
          psVar2 = (short *)(lVar13 + 0x840);
          uVar16 = 0;
          if (*psVar2 != -1) {
            do {
              uVar4 = psVar2[uVar16];
              if (uVar17 < uVar4) break;
              uVar5 = psVar2[(int)uVar16 + 1];
              if (param_2 <= uVar5) {
                uVar7 = param_2;
                if (param_2 <= uVar4) {
                  uVar7 = (uint)uVar4;
                }
                uVar3 = (uint)uVar5;
                if (uVar17 <= uVar5) {
                  uVar3 = uVar17;
                }
                puVar9 = (undefined8 *)
                         (*(longlong *)(lVar13 + 0x10) + (ulonglong)uVar7 * 4 + 0x4a1c);
                puVar10 = (undefined8 *)(param_1 + 0x4af8 + (ulonglong)(uVar7 << 2) * 4);
                for (uVar6 = uVar3 - uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar10 = *puVar9;
                  puVar9 = puVar9 + 1;
                  puVar10 = puVar10 + 1;
                }
                if ((uVar3 - uVar7 & 1) != 0) {
                  *(undefined4 *)puVar10 = *(undefined4 *)puVar9;
                }
              }
              uVar16 = (ulonglong)((int)uVar16 + 2);
            } while (psVar2[uVar16] != -1);
          }
        }
        if (*(char *)(param_1 + -0x6817) == '\0') {
          uVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar15 = extraout_x11;
        }
        else {
          uVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar15 = extraout_x11_00;
        }
        (*pcVar15)(uVar14,param_2);
        FUN_18021da90(uVar12);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                  + (ulonglong)param_2 * 4 + 0x4ffc);
        while (uVar17 != 0) {
          uVar17 = (int)uVar18 - 1;
          uVar18 = (ulonglong)uVar17;
          *puVar9 = *param_3;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
        }
        if ((uVar16 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)param_3;
        }
        if ((int)uVar16 != 0) {
          FUN_18021cd00(param_1 + (ulonglong)param_2 + 600,1,uVar16);
        }
      }
      if (bVar8) {
        thunk_FUN_18021cdec(DAT_1802516c0);
      }
      else {
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
      }
    }
    uVar12 = 0;
  }
  return uVar12;
}

