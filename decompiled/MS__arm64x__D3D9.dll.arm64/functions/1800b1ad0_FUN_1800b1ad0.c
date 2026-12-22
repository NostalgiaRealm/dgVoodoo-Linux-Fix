/*
 * FUN_1800b1ad0 at 1800b1ad0
 * undefined FUN_1800b1ad0(void)
 * Address ranges: 1800b1ad0-1800b1d4f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b1ad0(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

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
  int iVar12;
  longlong lVar13;
  char *pcVar14;
  uint uVar15;
  ulonglong uVar16;
  
  uVar11 = 0x8876086c;
  uVar15 = *(uint *)(*(longlong *)(param_1 + 0x60) + 200);
  if ((param_2 < uVar15) && (uVar3 = param_2 + param_4, uVar3 <= uVar15)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
        bVar7 = false;
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
      }
      else {
        bVar7 = true;
        iVar12 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
        if (iVar12 == 0) {
          FUN_180003740();
        }
      }
      if (*(char *)(param_1 + -0x642c) == '\0') {
        pcVar14 = (char *)(param_1 + -0x6817);
        if (*pcVar14 == '\0') {
          lVar13 = FUN_1800be808(param_1 + 0xd8,*(undefined8 *)(param_1 + 0x5c50));
        }
        else {
          lVar13 = 0;
        }
        lVar1 = param_1 + (ulonglong)(param_2 << 2) * 4;
        param_4 = param_4 & 0x3fffffff;
        uVar6 = param_4 << 1;
        puVar9 = (undefined8 *)(lVar1 + -0x1458);
        uVar15 = uVar6;
        puVar10 = param_3;
        uVar8 = param_4;
        while (uVar8 != 0) {
          *puVar9 = *puVar10;
          uVar15 = uVar15 - 1;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          uVar8 = uVar15;
        }
        if (*pcVar14 == '\0') {
          puVar9 = (undefined8 *)(lVar1 + 0x4ce8);
          while (param_4 != 0) {
            *puVar9 = *param_3;
            uVar6 = uVar6 - 1;
            puVar9 = puVar9 + 1;
            param_3 = param_3 + 1;
            param_4 = uVar6;
          }
          if (lVar13 != 0) {
            psVar2 = (short *)(lVar13 + 0x18);
            uVar16 = 0;
            if (*psVar2 != -1) {
              do {
                uVar4 = psVar2[uVar16];
                if (uVar3 < uVar4) break;
                uVar5 = psVar2[(int)uVar16 + 1];
                if (param_2 <= uVar5) {
                  uVar15 = param_2;
                  if (param_2 <= uVar4) {
                    uVar15 = (uint)uVar4;
                  }
                  uVar6 = (uint)uVar5;
                  if (uVar3 <= uVar5) {
                    uVar6 = uVar3;
                  }
                  uVar8 = uVar6 - uVar15 & 0x3fffffff;
                  uVar6 = uVar8 << 1;
                  puVar9 = (undefined8 *)(param_1 + 0x4ce8 + (ulonglong)(uVar15 << 2) * 4);
                  puVar10 = (undefined8 *)
                            (*(longlong *)(lVar13 + 0x10) + (ulonglong)(uVar15 << 2) * 4 + 0x414);
                  while (uVar8 != 0) {
                    *puVar9 = *puVar10;
                    uVar6 = uVar6 - 1;
                    puVar9 = puVar9 + 1;
                    puVar10 = puVar10 + 1;
                    uVar8 = uVar6;
                  }
                }
                uVar16 = (ulonglong)((int)uVar16 + 2);
              } while (psVar2[uVar16] != -1);
            }
          }
        }
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x130))
                  (*(longlong **)(param_1 + -0x6810),param_2,uVar3);
      }
      else {
        uVar15 = (param_4 & 0x3fffffff) << 1;
        puVar9 = (undefined8 *)
                 (*(longlong *)
                   (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                  + (ulonglong)(param_2 << 2) * 4 + 0x5390);
        uVar3 = param_4 & 0x3fffffff;
        while (uVar3 != 0) {
          *puVar9 = *param_3;
          uVar15 = uVar15 - 1;
          puVar9 = puVar9 + 1;
          param_3 = param_3 + 1;
          uVar3 = uVar15;
        }
        uVar15 = 0;
        do {
          uVar3 = uVar15 + param_2;
          uVar15 = uVar15 + 1;
          *(undefined1 *)(param_1 + (ulonglong)uVar3 + -600) = 1;
        } while (uVar15 < param_4);
      }
      if (bVar7) {
        (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
      }
      else {
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
      }
    }
    uVar11 = 0;
  }
  return uVar11;
}

