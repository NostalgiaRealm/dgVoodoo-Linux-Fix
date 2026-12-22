/*
 * FUN_1801c7ba8 at 1801c7ba8
 * undefined FUN_1801c7ba8(void)
 * Address ranges: 1801c7ba8-1801c7e6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c7ba8(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar17;
  
  uVar11 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x74)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x74))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
        bVar7 = false;
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
      }
      else {
        bVar7 = true;
        iVar10 = thunk_FUN_18021cdc4(DAT_1802516c0);
        if (iVar10 == 0) {
          FUN_180105a30();
        }
      }
      if (param_2 < 0x10) {
        if (0x10 < param_2 + param_4) {
          param_4 = 0x10 - param_2;
        }
      }
      else {
        param_4 = 0;
      }
      uVar5 = param_4 & 0x3fffffff;
      uVar6 = uVar5 << 1;
      uVar16 = (ulonglong)uVar6;
      uVar14 = (ulonglong)(param_2 << 2);
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar12 = FUN_1801d5fd0(param_1 + 0x80,*(undefined8 *)(param_1 + 0x5c58));
        lVar1 = param_1 + (uVar14 & 0xffffffff) * 4;
        uVar15 = (uint)uVar16;
        puVar8 = (undefined8 *)(lVar1 + 0x198);
        puVar9 = param_3;
        while (uVar15 != 0) {
          uVar15 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar15;
          *puVar8 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        uVar11 = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        puVar8 = (undefined8 *)(lVar1 + 0x49f8);
        while (uVar5 != 0) {
          *puVar8 = *param_3;
          uVar6 = uVar6 - 1;
          puVar8 = puVar8 + 1;
          param_3 = param_3 + 1;
          uVar5 = uVar6;
        }
        param_4 = param_2 + param_4;
        if (lVar12 != 0) {
          psVar2 = (short *)(lVar12 + 0x81c);
          uVar16 = 0;
          if (*psVar2 != -1) {
            do {
              uVar3 = psVar2[uVar16];
              if (param_4 < uVar3) break;
              uVar4 = psVar2[(int)uVar16 + 1];
              if (param_2 <= uVar4) {
                uVar5 = param_2;
                if (param_2 <= uVar3) {
                  uVar5 = (uint)uVar3;
                }
                uVar6 = (uint)uVar4;
                if (param_4 <= uVar4) {
                  uVar6 = param_4;
                }
                uVar15 = uVar6 - uVar5 & 0x3fffffff;
                uVar6 = uVar15 << 1;
                puVar8 = (undefined8 *)
                         (*(longlong *)(lVar12 + 0x10) + (ulonglong)(uVar5 << 2) * 4 + 0x490c);
                puVar9 = (undefined8 *)(param_1 + 0x49f8 + (ulonglong)(uVar5 << 2) * 4);
                while (uVar15 != 0) {
                  *puVar9 = *puVar8;
                  uVar6 = uVar6 - 1;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                  uVar15 = uVar6;
                }
              }
              uVar16 = (ulonglong)((int)uVar16 + 2);
            } while (psVar2[uVar16] != -1);
          }
        }
        if (*(char *)(param_1 + -0x6817) == '\0') {
          uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar17 = extraout_x11;
        }
        else {
          uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar17 = extraout_x11_00;
        }
        (*pcVar17)(uVar13,param_2);
        FUN_18021da90(uVar11);
      }
      else {
        puVar8 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                  + uVar14 * 4 + 0x503c);
        while (uVar5 != 0) {
          uVar5 = (int)uVar16 - 1;
          uVar16 = (ulonglong)uVar5;
          *puVar8 = *param_3;
          puVar8 = puVar8 + 1;
          param_3 = param_3 + 1;
        }
        if (param_4 != 0) {
          FUN_18021cd00(param_1 + (ulonglong)param_2 + 0x268,1,param_4);
        }
      }
      if (bVar7) {
        thunk_FUN_18021cdec(DAT_1802516c0);
      }
      else {
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}

