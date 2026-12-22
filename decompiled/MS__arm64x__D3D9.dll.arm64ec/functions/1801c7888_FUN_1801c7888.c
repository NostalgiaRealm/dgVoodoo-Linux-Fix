/*
 * FUN_1801c7888 at 1801c7888
 * undefined FUN_1801c7888(void)
 * Address ranges: 1801c7888-1801c7b9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1801c7888(longlong param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  longlong lVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined4 uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  
  uVar13 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x70)) && (param_2 + param_4 <= *(uint *)(param_1 + 0x70))) {
    if (param_4 != 0) {
      if (((*(uint *)(param_1 + -0x59c0) >> 2 & 1) == 0) && (*(int *)(DAT_1802516c0 + 0x30) == 0)) {
        bVar9 = false;
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 1;
      }
      else {
        bVar9 = true;
        iVar12 = thunk_FUN_18021cdc4(DAT_1802516c0);
        if (iVar12 == 0) {
          FUN_180105a30();
        }
      }
      uVar16 = *(uint *)(param_1 + -0x59bc);
      if (param_2 < uVar16) {
        if (uVar16 < param_2 + param_4) {
          param_4 = uVar16 - param_2;
        }
      }
      else {
        param_4 = 0;
      }
      uVar15 = (ulonglong)(param_2 << 2);
      uVar8 = param_4 & 0x3fffffff;
      uVar3 = param_4 & 0x3fffffff;
      uVar16 = (param_4 & 0x3fffffff) << 1;
      if (*(char *)(param_1 + -0x642c) == '\0') {
        lVar14 = FUN_1801d5fd0(param_1 + 0x80,*(undefined8 *)(param_1 + 0x5c58));
        lVar1 = param_1 + (uVar15 & 0xffffffff) * 4;
        uVar7 = uVar16;
        puVar10 = (undefined8 *)(lVar1 + -0x5458);
        puVar11 = param_3;
        while (uVar8 != 0) {
          *puVar10 = *puVar11;
          uVar7 = uVar7 - 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
          uVar8 = uVar7;
        }
        param_4 = param_2 + param_4;
        uVar13 = FUN_18021da48();
        FUN_18021da90(0x3fc0);
        puVar10 = (undefined8 *)(lVar1 + 0x9a8);
        while (uVar3 != 0) {
          *puVar10 = *param_3;
          uVar16 = uVar16 - 1;
          puVar10 = puVar10 + 1;
          param_3 = param_3 + 1;
          uVar3 = uVar16;
        }
        if (lVar14 != 0) {
          psVar2 = (short *)(lVar14 + 0x18);
          uVar15 = 0;
          if (*psVar2 != -1) {
            do {
              uVar5 = psVar2[uVar15];
              if (param_4 < uVar5) break;
              uVar6 = psVar2[(int)uVar15 + 1];
              if (param_2 <= uVar6) {
                uVar16 = param_2;
                if (param_2 <= uVar5) {
                  uVar16 = (uint)uVar5;
                }
                uVar8 = (uint)uVar6;
                if (param_4 <= uVar6) {
                  uVar8 = param_4;
                }
                uVar3 = uVar8 - uVar16 & 0x3fffffff;
                uVar8 = uVar3 << 1;
                puVar10 = (undefined8 *)(param_1 + 0x9a8 + (ulonglong)(uVar16 << 2) * 4);
                puVar11 = (undefined8 *)
                          (*(longlong *)(lVar14 + 0x10) + (ulonglong)(uVar16 << 2) * 4 + 0x850);
                while (uVar3 != 0) {
                  *puVar10 = *puVar11;
                  uVar8 = uVar8 - 1;
                  puVar10 = puVar10 + 1;
                  puVar11 = puVar11 + 1;
                  uVar3 = uVar8;
                }
              }
              uVar15 = (ulonglong)((int)uVar15 + 2);
            } while (psVar2[uVar15] != -1);
          }
        }
        if ((*(char *)(param_1 + -0x6817) == '\0') ||
           ((lVar14 != 0 && (*(char *)(*(longlong *)(lVar14 + 0x10) + 0x44e) != '\0')))) {
          iVar12 = 1;
        }
        else {
          iVar12 = 0;
        }
        iVar4 = *(int *)(param_1 + -0x24);
        uVar8 = *(uint *)(param_1 + -0x2c);
        uVar3 = *(uint *)(param_1 + -0x28);
        uVar16 = param_2;
        if (iVar12 == iVar4) {
          if (uVar8 < uVar3) {
            if (uVar3 < param_2 || param_4 < uVar8) {
              FUN_1801c18e0(param_1 + -0x6838,iVar4);
              *(int *)(param_1 + -0x24) = iVar4;
            }
            else {
              uVar16 = uVar8;
              if (param_2 <= uVar8) {
                uVar16 = param_2;
              }
              if (param_4 < uVar3) {
                param_4 = uVar3;
              }
            }
          }
        }
        else {
          if (uVar8 < uVar3) {
            FUN_1801c18e0(param_1 + -0x6838,iVar4);
          }
          *(int *)(param_1 + -0x24) = iVar12;
        }
        *(uint *)(param_1 + -0x28) = param_4;
        *(uint *)(param_1 + -0x2c) = uVar16;
        FUN_18021da90(uVar13);
      }
      else {
        puVar10 = (undefined8 *)
                  (*(longlong *)
                    (*(longlong *)(param_1 + -0x6440) + (ulonglong)*(uint *)(param_1 + -0x6430) * 8)
                   + uVar15 * 4 + 0x6190);
        uVar8 = param_4 & 0x3fffffff;
        while (uVar8 != 0) {
          *puVar10 = *param_3;
          uVar16 = uVar16 - 1;
          puVar10 = puVar10 + 1;
          param_3 = param_3 + 1;
          uVar8 = uVar16;
        }
        if (param_4 != 0) {
          FUN_18021cd00(param_1 + (ulonglong)param_2 + -0x658,1,param_4);
        }
      }
      if (bVar9) {
        thunk_FUN_18021cdec(DAT_1802516c0);
      }
      else {
        *(undefined4 *)(DAT_1802516c0 + 0x2c) = 0;
      }
    }
    uVar13 = 0;
  }
  return uVar13;
}

