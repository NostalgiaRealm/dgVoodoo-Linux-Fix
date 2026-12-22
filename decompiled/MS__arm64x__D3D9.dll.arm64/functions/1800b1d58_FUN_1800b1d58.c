/*
 * FUN_1800b1d58 at 1800b1d58
 * undefined FUN_1800b1d58(void)
 * Address ranges: 1800b1d58-1800b1fb3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b1d58(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  ulonglong extraout_x15;
  
  uVar9 = 0x8876086c;
  if ((param_2 < 0x10) && (uVar15 = param_2 + param_4, uVar15 < 0x11)) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
        bVar6 = false;
        *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
      }
      else {
        bVar6 = true;
        iVar10 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
        if (iVar10 == 0) {
          FUN_180003740();
        }
      }
      uVar12 = param_4 & 0x3fffffff;
      uVar13 = (ulonglong)(uVar12 << 1);
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar11 = FUN_1800be808(param_1 + 0xd8,*(undefined8 *)(param_1 + 0x5c50));
        lVar1 = param_1 + (extraout_x15 & 0xffffffff) * 4;
        uVar12 = (uint)uVar13;
        if (uVar12 != 0) {
          uVar16 = uVar13 & 0xffffffff;
          puVar14 = (undefined8 *)(lVar1 + 0x218);
          puVar17 = param_3;
          do {
            uVar5 = (int)uVar16 - 1;
            uVar16 = (ulonglong)uVar5;
            *puVar14 = *puVar17;
            puVar14 = puVar14 + 1;
            puVar17 = puVar17 + 1;
          } while (uVar5 != 0);
        }
        if (*(char *)(param_1 + -0x6817) == '\0') {
          puVar14 = (undefined8 *)(lVar1 + 0x5ae8);
          puVar17 = puVar14;
          while (uVar12 != 0) {
            uVar12 = (int)uVar13 - 1;
            uVar13 = (ulonglong)uVar12;
            *puVar17 = *param_3;
            puVar17 = puVar17 + 1;
            param_3 = param_3 + 1;
          }
          if (lVar11 != 0) {
            psVar2 = (short *)(lVar11 + 0x1dc);
            uVar13 = 0;
            if (*psVar2 != -1) {
              do {
                uVar3 = psVar2[uVar13];
                if (uVar15 < uVar3) break;
                uVar4 = psVar2[(int)uVar13 + 1];
                if (param_2 <= uVar4) {
                  uVar12 = param_2;
                  if (param_2 <= uVar3) {
                    uVar12 = (uint)uVar3;
                  }
                  uVar5 = (uint)uVar4;
                  if (uVar15 <= uVar4) {
                    uVar5 = uVar15;
                  }
                  uVar7 = uVar5 - uVar12 & 0x3fffffff;
                  uVar5 = uVar7 << 1;
                  puVar17 = (undefined8 *)(param_1 + 0x5ae8 + (ulonglong)(uVar12 << 2) * 4);
                  puVar8 = (undefined8 *)
                           (*(longlong *)(lVar11 + 0x10) + (ulonglong)(uVar12 << 2) * 4 + 0x1a0);
                  while (uVar7 != 0) {
                    *puVar17 = *puVar8;
                    uVar5 = uVar5 - 1;
                    puVar17 = puVar17 + 1;
                    puVar8 = puVar8 + 1;
                    uVar7 = uVar5;
                  }
                }
                uVar13 = (ulonglong)((int)uVar13 + 2);
              } while (psVar2[uVar13] != -1);
            }
          }
        }
        else {
          puVar14 = (undefined8 *)(lVar1 + 0x218);
        }
        (**(code **)(**(longlong **)(param_1 + -0x6810) + 400))
                  (*(longlong **)(param_1 + -0x6810),param_2,uVar15,puVar14);
      }
      else {
        puVar14 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                   + (ulonglong)(param_2 << 2) * 4 + 0x517c);
        while (uVar12 != 0) {
          uVar12 = (int)uVar13 - 1;
          uVar13 = (ulonglong)uVar12;
          *puVar14 = *param_3;
          puVar14 = puVar14 + 1;
          param_3 = param_3 + 1;
        }
        uVar15 = 0;
        do {
          uVar12 = uVar15 + param_2;
          uVar15 = uVar15 + 1;
          *(undefined1 *)(param_1 + 0x288 + (ulonglong)uVar12) = 1;
        } while (uVar15 < param_4);
      }
      if (bVar6) {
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

