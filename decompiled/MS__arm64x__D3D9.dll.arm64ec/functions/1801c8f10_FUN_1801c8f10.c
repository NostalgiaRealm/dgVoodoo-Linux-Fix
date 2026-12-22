/*
 * FUN_1801c8f10 at 1801c8f10
 * undefined FUN_1801c8f10(void)
 * Address ranges: 1801c8f10-1801c91fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c8f10(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  uint uVar15;
  ulonglong uVar16;
  code *extraout_x11;
  code *extraout_x11_00;
  code *pcVar17;
  
  uVar12 = 0x8876086c;
  if ((param_2 < 0x10) && (uVar15 = param_2 + param_4, uVar15 < 0x11)) {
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
      uVar5 = param_4 >> 1;
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar13 = FUN_1801d6660(param_1 + 0xd8,*(undefined8 *)(param_1 + 0x5c50));
        uVar12 = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        lVar1 = param_1 + (ulonglong)param_2 * 4;
        puVar9 = (undefined8 *)(lVar1 + 0x1d8);
        puVar10 = param_3;
        for (uVar7 = uVar5; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar10;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        if ((param_4 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
        }
        if (*(char *)(param_1 + -0x6817) == '\0') {
          puVar9 = (undefined8 *)(lVar1 + 0x5be8);
          for (; uVar5 != 0; uVar5 = uVar5 - 1) {
            *puVar9 = *param_3;
            puVar9 = puVar9 + 1;
            param_3 = param_3 + 1;
          }
          if ((param_4 & 1) != 0) {
            *(undefined4 *)puVar9 = *(undefined4 *)param_3;
          }
          if (lVar13 != 0) {
            psVar2 = (short *)(lVar13 + 0x200);
            uVar16 = 0;
            if (*psVar2 != -1) {
              do {
                uVar3 = psVar2[uVar16];
                if (uVar15 < uVar3) break;
                uVar4 = psVar2[(int)uVar16 + 1];
                if (param_2 <= uVar4) {
                  uVar5 = param_2;
                  if (param_2 <= uVar3) {
                    uVar5 = (uint)uVar3;
                  }
                  uVar7 = (uint)uVar4;
                  if (uVar15 <= uVar4) {
                    uVar7 = uVar15;
                  }
                  puVar9 = (undefined8 *)(param_1 + 0x5be8 + (ulonglong)uVar5 * 4);
                  puVar10 = (undefined8 *)
                            (*(longlong *)(lVar13 + 0x10) + (ulonglong)uVar5 * 4 + 0x2b0);
                  for (uVar6 = uVar7 - uVar5 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                    *puVar9 = *puVar10;
                    puVar9 = puVar9 + 1;
                    puVar10 = puVar10 + 1;
                  }
                  if ((uVar7 - uVar5 & 1) != 0) {
                    *(undefined4 *)puVar9 = *(undefined4 *)puVar10;
                  }
                }
                uVar16 = (ulonglong)((int)uVar16 + 2);
              } while (psVar2[uVar16] != -1);
            }
          }
          uVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar17 = extraout_x11;
        }
        else {
          uVar14 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
          pcVar17 = extraout_x11_00;
        }
        (*pcVar17)(uVar14,param_2,uVar15);
        FUN_18021da90(uVar12);
      }
      else {
        puVar9 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                  + (ulonglong)param_2 * 4 + 0x513c);
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          *puVar9 = *param_3;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
        }
        if ((param_4 & 1) != 0) {
          *(undefined4 *)puVar9 = *(undefined4 *)param_3;
        }
        uVar15 = 0;
        do {
          uVar5 = uVar15 + param_2;
          uVar15 = uVar15 + 1;
          *(undefined1 *)(param_1 + 0x278 + (ulonglong)uVar5) = 1;
        } while (uVar15 < param_4);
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

