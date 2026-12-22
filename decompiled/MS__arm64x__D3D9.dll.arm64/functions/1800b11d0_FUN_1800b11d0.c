/*
 * FUN_1800b11d0 at 1800b11d0
 * undefined FUN_1800b11d0(void)
 * Address ranges: 1800b11d0-1800b147f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b11d0(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  
  uVar19 = (ulonglong)param_4;
  uVar9 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x78)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x78))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
        bVar8 = false;
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
      }
      else {
        bVar8 = true;
        iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
        if (iVar10 == 0) {
          FUN_180003740();
        }
      }
      if (param_2 < 0x10) {
        if (0x10 < param_2 + param_4) {
          uVar19 = (ulonglong)(0x10 - param_2);
        }
      }
      else {
        uVar19 = 0;
      }
      uVar14 = uVar19 >> 1;
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar11 = FUN_1800be218(param_1 + 0x80,*(undefined8 *)(param_1 + 0x5c58));
        lVar1 = param_1 + (ulonglong)param_2 * 4;
        puVar12 = (undefined8 *)(lVar1 + 0x158);
        uVar13 = (uint)uVar14;
        puVar18 = param_3;
        if (uVar13 != 0) {
          uVar15 = uVar14 & 0xffffffff;
          puVar16 = puVar12;
          puVar17 = param_3;
          do {
            puVar18 = puVar17 + 1;
            uVar7 = (int)uVar15 - 1;
            uVar15 = (ulonglong)uVar7;
            puVar12 = puVar16 + 1;
            *puVar16 = *puVar17;
            puVar16 = puVar12;
            puVar17 = puVar18;
          } while (uVar7 != 0);
        }
        if ((uVar19 & 1) != 0) {
          *(undefined4 *)puVar12 = *(undefined4 *)puVar18;
        }
        puVar12 = (undefined8 *)(lVar1 + 0x4af8);
        puVar18 = puVar12;
        while (uVar13 != 0) {
          uVar13 = (int)uVar14 - 1;
          uVar14 = (ulonglong)uVar13;
          *puVar18 = *param_3;
          puVar18 = puVar18 + 1;
          param_3 = param_3 + 1;
        }
        if ((uVar19 & 1) != 0) {
          *(undefined4 *)puVar18 = *(undefined4 *)param_3;
        }
        uVar13 = param_2 + (int)uVar19;
        if (lVar11 != 0) {
          psVar2 = (short *)(lVar11 + 0x840);
          uVar19 = 0;
          if (*psVar2 != -1) {
            do {
              uVar4 = psVar2[uVar19];
              if (uVar13 < uVar4) break;
              uVar5 = psVar2[(int)uVar19 + 1];
              if (param_2 <= uVar5) {
                uVar7 = param_2;
                if (param_2 <= uVar4) {
                  uVar7 = (uint)uVar4;
                }
                uVar3 = (uint)uVar5;
                if (uVar13 <= uVar5) {
                  uVar3 = uVar13;
                }
                puVar18 = (undefined8 *)
                          (*(longlong *)(lVar11 + 0x10) + (ulonglong)uVar7 * 4 + 0x4a1c);
                puVar16 = (undefined8 *)(param_1 + 0x4af8 + (ulonglong)(uVar7 << 2) * 4);
                for (uVar6 = uVar3 - uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
                  *puVar16 = *puVar18;
                  puVar18 = puVar18 + 1;
                  puVar16 = puVar16 + 1;
                }
                if ((uVar3 - uVar7 & 1) != 0) {
                  *(undefined4 *)puVar16 = *(undefined4 *)puVar18;
                }
              }
              uVar19 = (ulonglong)((int)uVar19 + 2);
            } while (psVar2[uVar19] != -1);
          }
        }
        if (*(char *)(param_1 + -0x6817) != '\0') {
          puVar12 = (undefined8 *)(lVar1 + 0x158);
        }
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x188))
                  (*(longlong **)(param_1 + -0x6810),param_2,uVar13,puVar12);
      }
      else {
        uVar13 = (uint)uVar14;
        puVar12 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                   + (ulonglong)param_2 * 4 + 0x4ffc);
        while (uVar13 != 0) {
          uVar13 = (int)uVar14 - 1;
          uVar14 = (ulonglong)uVar13;
          *puVar12 = *param_3;
          puVar12 = puVar12 + 1;
          param_3 = param_3 + 1;
        }
        if ((uVar19 & 1) != 0) {
          *(undefined4 *)puVar12 = *(undefined4 *)param_3;
        }
        if ((int)uVar19 != 0) {
          func_0x00018021cd00(param_1 + (ulonglong)param_2 + 600,1,uVar19);
        }
      }
      if (bVar8) {
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
      }
      else {
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
      }
    }
    uVar9 = 0;
  }
  return uVar9;
}

