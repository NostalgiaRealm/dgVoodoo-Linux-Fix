/*
 * FUN_1801c8948 at 1801c8948
 * undefined FUN_1801c8948(void)
 * Address ranges: 1801c8948-1801c8c3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

longlong FUN_1801c8948(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  bool bVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uVar14;
  ulonglong uVar15;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar16;
  longlong lVar17;
  
  lVar12 = 0x8876086c;
  uVar14 = *(uint *)(*(longlong *)(param_1 + 0x60) + 200);
  if ((param_2 < uVar14) && (uVar3 = param_2 + param_4, uVar3 <= uVar14)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
        bVar7 = false;
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
      }
      else {
        bVar7 = true;
        lVar12 = thunk_FUN_18021cdc4(DAT_1802516c0);
        if ((int)lVar12 == 0) {
          lVar12 = FUN_180105a30();
        }
      }
      if (*(char *)(param_1 + -0x642c) == '\0') {
        if (*(char *)(param_1 + -0x6817) == '\0') {
          lVar12 = FUN_1801d6660(param_1 + 0xd8,*(undefined8 *)(param_1 + 0x5c50));
          lVar17 = lVar12;
        }
        else {
          lVar17 = 0;
        }
        lVar1 = param_1 + (ulonglong)(param_2 << 2) * 4;
        param_4 = param_4 & 0x3fffffff;
        uVar6 = param_4 << 1;
        puVar9 = (undefined8 *)(lVar1 + -0x1458);
        uVar14 = uVar6;
        puVar10 = param_3;
        uVar8 = param_4;
        while (uVar8 != 0) {
          *puVar9 = *puVar10;
          uVar14 = uVar14 - 1;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar8 = uVar14;
        }
        uVar11 = FUN_18021da48(lVar12);
        FUN_18021da90(0x3fc0);
        if (*(char *)(param_1 + -0x6817) == '\0') {
          puVar9 = (undefined8 *)(lVar1 + 0x4ce8);
          while (param_4 != 0) {
            *puVar9 = *param_3;
            uVar6 = uVar6 - 1;
            puVar9 = puVar9 + 1;
            param_3 = param_3 + 1;
            param_4 = uVar6;
          }
          if (lVar17 != 0) {
            psVar2 = (short *)(lVar17 + 0x18);
            uVar15 = 0;
            if (*psVar2 != -1) {
              do {
                uVar4 = psVar2[uVar15];
                if (uVar3 < uVar4) break;
                uVar5 = psVar2[(int)uVar15 + 1];
                if (param_2 <= uVar5) {
                  uVar14 = param_2;
                  if (param_2 <= uVar4) {
                    uVar14 = (uint)uVar4;
                  }
                  uVar6 = (uint)uVar5;
                  if (uVar3 <= uVar5) {
                    uVar6 = uVar3;
                  }
                  uVar8 = uVar6 - uVar14 & 0x3fffffff;
                  uVar6 = uVar8 << 1;
                  puVar9 = (undefined8 *)(param_1 + 0x4ce8 + (ulonglong)(uVar14 << 2) * 4);
                  puVar10 = (undefined8 *)
                            (*(longlong *)(lVar17 + 0x10) + (ulonglong)(uVar14 << 2) * 4 + 0x414);
                  while (uVar8 != 0) {
                    *puVar9 = *puVar10;
                    uVar6 = uVar6 - 1;
                    puVar9 = puVar9 + 1;
                    puVar10 = puVar10 + 1;
                    uVar8 = uVar6;
                  }
                }
                uVar15 = (ulonglong)((int)uVar15 + 2);
              } while (psVar2[uVar15] != -1);
            }
          }
          uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar16 = extraout_x11;
        }
        else {
          uVar13 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar16 = extraout_x11_00;
        }
        (*pcVar16)(uVar13,param_2,uVar3);
        FUN_18021da90(uVar11);
      }
      else {
        uVar14 = (param_4 & 0x3fffffff) << 1;
        puVar9 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                  + (ulonglong)(param_2 << 2) * 4 + 0x5390);
        uVar3 = param_4 & 0x3fffffff;
        while (uVar3 != 0) {
          *puVar9 = *param_3;
          uVar14 = uVar14 - 1;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
          uVar3 = uVar14;
        }
        uVar14 = 0;
        do {
          uVar3 = uVar14 + param_2;
          uVar14 = uVar14 + 1;
          *(undefined1 *)(param_1 + (ulonglong)uVar3 + -600) = 1;
        } while (uVar14 < param_4);
      }
      if (bVar7) {
        thunk_FUN_18021cdec(DAT_1802516c0);
      }
      else {
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
      }
    }
    lVar12 = 0;
  }
  return lVar12;
}

