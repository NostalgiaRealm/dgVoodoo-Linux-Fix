/*
 * FUN_1800b0c10 at 1800b0c10
 * undefined FUN_1800b0c10(void)
 * Address ranges: 1800b0c10-1800b0f3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800b0c10(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  ulonglong extraout_x15;
  
  uVar9 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x70)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x70))) {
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
      uVar12 = *(uint *)(param_1 + -0x59bc);
      if (param_2 < uVar12) {
        if (uVar12 < param_2 + param_4) {
          param_4 = uVar12 - param_2;
        }
      }
      else {
        param_4 = 0;
      }
      uVar12 = param_4 & 0x3fffffff;
      uVar13 = (ulonglong)(uVar12 << 1);
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar11 = FUN_1800be218(param_1 + 0x80,*(undefined8 *)(param_1 + 0x5c58));
        lVar1 = param_1 + (extraout_x15 & 0xffffffff) * 4;
        uVar12 = (uint)uVar13;
        if (uVar12 != 0) {
          uVar14 = uVar13 & 0xffffffff;
          puVar15 = (undefined8 *)(lVar1 + -0x5458);
          puVar16 = param_3;
          do {
            uVar7 = (int)uVar14 - 1;
            uVar14 = (ulonglong)uVar7;
            *puVar15 = *puVar16;
            puVar15 = puVar15 + 1;
            puVar16 = puVar16 + 1;
          } while (uVar7 != 0);
        }
        param_4 = param_2 + param_4;
        puVar15 = (undefined8 *)(lVar1 + 0x9a8);
        while (uVar12 != 0) {
          uVar12 = (int)uVar13 - 1;
          uVar13 = (ulonglong)uVar12;
          *puVar15 = *param_3;
          puVar15 = puVar15 + 1;
          param_3 = param_3 + 1;
        }
        if (lVar11 != 0) {
          psVar2 = (short *)(lVar11 + 0x18);
          uVar13 = 0;
          if (*psVar2 != -1) {
            do {
              uVar5 = psVar2[uVar13];
              if (param_4 < uVar5) break;
              uVar6 = psVar2[(int)uVar13 + 1];
              if (param_2 <= uVar6) {
                uVar12 = param_2;
                if (param_2 <= uVar5) {
                  uVar12 = (uint)uVar5;
                }
                uVar7 = (uint)uVar6;
                if (param_4 <= uVar6) {
                  uVar7 = param_4;
                }
                uVar3 = uVar7 - uVar12 & 0x3fffffff;
                uVar7 = uVar3 << 1;
                puVar15 = (undefined8 *)(param_1 + 0x9a8 + (ulonglong)(uVar12 << 2) * 4);
                puVar16 = (undefined8 *)
                          (*(longlong *)(lVar11 + 0x10) + (ulonglong)(uVar12 << 2) * 4 + 0x850);
                while (uVar3 != 0) {
                  *puVar15 = *puVar16;
                  uVar7 = uVar7 - 1;
                  puVar15 = puVar15 + 1;
                  puVar16 = puVar16 + 1;
                  uVar3 = uVar7;
                }
              }
              uVar13 = (ulonglong)((int)uVar13 + 2);
            } while (psVar2[uVar13] != -1);
          }
        }
        if ((*(char *)(param_1 + -0x6817) == '\0') ||
           ((lVar11 != 0 && (*(char *)(*(longlong *)(lVar11 + 0x10) + 0x44e) != '\0')))) {
          iVar10 = 1;
        }
        else {
          iVar10 = 0;
        }
        iVar4 = *(int *)(param_1 + -0x24);
        uVar7 = *(uint *)(param_1 + -0x2c);
        uVar3 = *(uint *)(param_1 + -0x28);
        uVar12 = param_2;
        if (iVar10 == iVar4) {
          if (uVar7 < uVar3) {
            if (uVar3 < param_2 || param_4 < uVar7) {
              (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x128))();
              *(int *)(param_1 + -0x24) = iVar4;
            }
            else {
              uVar12 = uVar7;
              if (param_2 <= uVar7) {
                uVar12 = param_2;
              }
              if (param_4 < uVar3) {
                param_4 = uVar3;
              }
            }
          }
        }
        else {
          if (uVar7 < uVar3) {
            (**(code **)(**(longlong **)(param_1 + -0x6810) + 0x128))();
          }
          *(int *)(param_1 + -0x24) = iVar10;
        }
        *(uint *)(param_1 + -0x2c) = uVar12;
        *(uint *)(param_1 + -0x28) = param_4;
      }
      else {
        puVar15 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                   + (ulonglong)(param_2 << 2) * 4 + 0x6190);
        while (uVar12 != 0) {
          uVar12 = (int)uVar13 - 1;
          uVar13 = (ulonglong)uVar12;
          *puVar15 = *param_3;
          puVar15 = puVar15 + 1;
          param_3 = param_3 + 1;
        }
        if (param_4 != 0) {
          func_0x00018021cd00(param_1 + (ulonglong)param_2 + -0x658,1,param_4);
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

