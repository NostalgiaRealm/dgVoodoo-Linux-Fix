/*
 * FUN_1800b1fc0 at 1800b1fc0
 * undefined FUN_1800b1fc0(void)
 * Address ranges: 1800b1fc0-1800b2247
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b1fc0(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  
  uVar8 = 0x8876086c;
  if ((param_2 < 0x10) && (uVar14 = param_2 + param_4, uVar14 < 0x11)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
        bVar7 = false;
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
      }
      else {
        bVar7 = true;
        iVar9 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
        if (iVar9 == 0) {
          FUN_180003740();
        }
      }
      uVar11 = param_4 >> 1;
      uVar12 = (ulonglong)uVar11;
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar10 = FUN_1800be808(param_1 + 0xd8,*(undefined8 *)(param_1 + 0x5c50));
        lVar1 = param_1 + (ulonglong)param_2 * 4;
        puVar13 = (undefined8 *)(lVar1 + 0x1d8);
        uVar11 = (uint)uVar12;
        puVar18 = param_3;
        if (uVar11 != 0) {
          uVar15 = uVar12 & 0xffffffff;
          puVar16 = puVar13;
          puVar17 = param_3;
          do {
            puVar18 = puVar17 + 1;
            uVar6 = (int)uVar15 - 1;
            uVar15 = (ulonglong)uVar6;
            puVar13 = puVar16 + 1;
            *puVar16 = *puVar17;
            puVar16 = puVar13;
            puVar17 = puVar18;
          } while (uVar6 != 0);
        }
        if ((param_4 & 1) != 0) {
          *(undefined4 *)puVar13 = *(undefined4 *)puVar18;
        }
        if (*(char *)(param_1 + -0x6817) == '\0') {
          puVar13 = (undefined8 *)(lVar1 + 0x5be8);
          puVar18 = puVar13;
          while (uVar11 != 0) {
            uVar11 = (int)uVar12 - 1;
            uVar12 = (ulonglong)uVar11;
            *puVar18 = *param_3;
            puVar18 = puVar18 + 1;
            param_3 = param_3 + 1;
          }
          if ((param_4 & 1) != 0) {
            *(undefined4 *)puVar18 = *(undefined4 *)param_3;
          }
          if (lVar10 != 0) {
            psVar2 = (short *)(lVar10 + 0x200);
            uVar12 = 0;
            if (*psVar2 != -1) {
              do {
                uVar3 = psVar2[uVar12];
                if (uVar14 < uVar3) break;
                uVar4 = psVar2[(int)uVar12 + 1];
                if (param_2 <= uVar4) {
                  uVar11 = param_2;
                  if (param_2 <= uVar3) {
                    uVar11 = (uint)uVar3;
                  }
                  uVar6 = (uint)uVar4;
                  if (uVar14 <= uVar4) {
                    uVar6 = uVar14;
                  }
                  puVar18 = (undefined8 *)(param_1 + 0x5be8 + (ulonglong)uVar11 * 4);
                  puVar16 = (undefined8 *)
                            (*(longlong *)(lVar10 + 0x10) + (ulonglong)uVar11 * 4 + 0x2b0);
                  for (uVar5 = uVar6 - uVar11 >> 1; uVar5 != 0; uVar5 = uVar5 - 1) {
                    *puVar18 = *puVar16;
                    puVar18 = puVar18 + 1;
                    puVar16 = puVar16 + 1;
                  }
                  if ((uVar6 - uVar11 & 1) != 0) {
                    *(undefined4 *)puVar18 = *(undefined4 *)puVar16;
                  }
                }
                uVar12 = (ulonglong)((int)uVar12 + 2);
              } while (psVar2[uVar12] != -1);
            }
          }
        }
        else {
          puVar13 = (undefined8 *)(lVar1 + 0x1d8);
        }
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x198))
                  (*(longlong **)(param_1 + -0x6810),param_2,uVar14,puVar13);
      }
      else {
        puVar13 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                   + (ulonglong)param_2 * 4 + 0x513c);
        while (uVar11 != 0) {
          uVar11 = (int)uVar12 - 1;
          uVar12 = (ulonglong)uVar11;
          *puVar13 = *param_3;
          puVar13 = puVar13 + 1;
          param_3 = param_3 + 1;
        }
        if ((param_4 & 1) != 0) {
          *(undefined4 *)puVar13 = *(undefined4 *)param_3;
        }
        uVar14 = 0;
        do {
          uVar11 = uVar14 + param_2;
          uVar14 = uVar14 + 1;
          *(undefined1 *)(param_1 + 0x278 + (ulonglong)uVar11) = 1;
        } while (uVar14 < param_4);
      }
      if (bVar7) {
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
      }
      else {
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
      }
    }
    uVar8 = 0;
  }
  return uVar8;
}

