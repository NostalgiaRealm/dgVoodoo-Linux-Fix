/*
 * FUN_18020a710 at 18020a710
 * undefined FUN_18020a710(void)
 * Address ranges: 18020a710-18020aa13
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18020a710(longlong param_1,int param_2,int param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  int *piVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  thunk_FUN_18021cdd8();
  uVar3 = *(uint *)(param_1 + 0x48);
  uVar9 = 0;
  if (uVar3 != 0) {
    lVar11 = *(longlong *)(param_1 + 0x40);
    uVar10 = uVar3;
    do {
      uVar4 = uVar10 + uVar9 >> 1;
      uVar8 = (ulonglong)uVar4;
      uVar13 = *(ulonglong *)(lVar11 + uVar8 * 0x40);
      if (uVar13 <= param_4) {
        if (param_4 <= uVar13) break;
        uVar9 = uVar4 + 1;
        uVar8 = (ulonglong)uVar9;
        uVar4 = uVar10;
      }
      uVar10 = uVar4;
    } while (uVar10 != uVar9);
    if ((uint)uVar8 != uVar3) {
      uVar8 = uVar8 * 0x40;
      lVar1 = lVar11 + uVar8;
      if ((*(ulonglong *)(lVar11 + uVar8) == param_4) &&
         ((undefined8 *)(lVar1 + 0x10) != (undefined8 *)0x0)) {
        uVar3 = *(uint *)(param_1 + 0x28);
        uVar9 = (uVar3 + param_2) - 1 & -uVar3;
        if (uVar9 == 0) {
          piVar12 = (int *)(lVar11 + (uVar8 | 0x38));
          puVar15 = (undefined8 *)(lVar11 + (uVar8 | 0x20));
          puVar14 = (undefined8 *)(lVar11 + (uVar8 | 0x28));
        }
        else {
          uVar10 = param_3 - (int)param_4;
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18020a7c4);
            (*pcVar6)();
          }
          uVar4 = 0;
          if (uVar3 != 0) {
            uVar4 = (uVar10 + uVar9) / uVar3;
          }
          uVar5 = 0;
          if (uVar3 != 0) {
            uVar5 = uVar10 / uVar3;
          }
          puVar14 = (undefined8 *)(lVar1 + 0x28);
          lVar11 = *(longlong *)(lVar1 + 0x20);
          lVar2 = *(longlong *)(lVar1 + 0x28);
          puVar15 = (undefined8 *)(lVar1 + 0x20);
          if (uVar5 < uVar4) {
            uVar8 = (ulonglong)uVar5;
            do {
              uVar13 = -1L << (uVar8 & 0x3f);
              uVar3 = ((uint)uVar8 & 0xffffffc0) + 0x40;
              if (uVar4 < uVar3) {
                uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar4 & 0x3f) & uVar13;
              }
              *(ulonglong *)(lVar11 + (uVar8 >> 6) * 8) =
                   *(ulonglong *)(lVar11 + (uVar8 >> 6) * 8) & (uVar13 ^ 0xffffffffffffffff);
              uVar8 = (ulonglong)uVar3;
            } while (uVar3 < uVar4);
          }
          uVar8 = (ulonglong)uVar5 + 0x3f >> 6;
          uVar3 = uVar4 >> 6;
          if ((uint)uVar8 < uVar3) {
            do {
              uVar13 = -1L << (uVar8 & 0x3f);
              uVar10 = ((uint)uVar8 & 0xffffffc0) + 0x40;
              if (uVar3 < uVar10) {
                uVar13 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar3 & 0x3f) & uVar13;
              }
              *(ulonglong *)(lVar2 + (uVar8 >> 6) * 8) =
                   *(ulonglong *)(lVar2 + (uVar8 >> 6) * 8) & (uVar13 ^ 0xffffffffffffffff);
              uVar8 = (ulonglong)uVar10;
            } while (uVar10 < uVar3);
          }
          uVar7 = *(ulonglong *)(lVar2 + (ulonglong)(uVar5 >> 0xc) * 8);
          uVar13 = 1L << ((ulonglong)(uVar5 >> 6) & 0x3f);
          uVar8 = uVar7 & (uVar13 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar11 + (ulonglong)(uVar5 >> 6) * 8) == -1) {
            uVar8 = uVar13 | uVar7;
          }
          *(ulonglong *)(lVar2 + (ulonglong)(uVar5 >> 0xc) * 8) = uVar8;
          uVar10 = uVar3 - 1;
          if ((uVar4 & 0x3f) != 0) {
            uVar10 = uVar3;
          }
          uVar13 = *(ulonglong *)(lVar2 + (ulonglong)(uVar10 >> 6) * 8);
          uVar7 = 1L << ((ulonglong)uVar10 & 0x3f);
          uVar8 = uVar13 & (uVar7 ^ 0xffffffffffffffff);
          if (*(longlong *)(lVar11 + (ulonglong)uVar10 * 8) == -1) {
            uVar8 = uVar13 | uVar7;
          }
          *(ulonglong *)(lVar2 + (ulonglong)(uVar10 >> 6) * 8) = uVar8;
          uVar3 = *(uint *)(param_1 + 0x28);
          if (uVar3 == 0) {
                    /* WARNING: Does not return */
            pcVar6 = (code *)SoftwareBreakpoint(0xf004,0x18020a8e8);
            (*pcVar6)();
          }
          uVar10 = 0;
          if (uVar3 != 0) {
            uVar10 = uVar9 / uVar3;
          }
          piVar12 = (int *)(lVar1 + 0x38);
          *(uint *)(lVar1 + 0x38) = *(int *)(lVar1 + 0x38) - uVar10;
        }
        if (((*piVar12 == 0) &&
            ((ulonglong)*(uint *)(param_1 + 0x2c) < *(ulonglong *)(lVar1 + 0x18))) &&
           (*(int *)(param_1 + 0x30) == 0)) {
          FUN_18021c0c0(*(undefined8 *)(lVar1 + 0x10));
          FUN_18021c0c0(*puVar15);
          FUN_18021c0c0(*puVar14);
          uVar3 = *(uint *)(param_1 + 0x48);
          uVar9 = 0;
          if (uVar3 != 0) {
            uVar10 = uVar3;
            do {
              uVar4 = uVar10 + uVar9 >> 1;
              uVar8 = (ulonglong)uVar4;
              uVar13 = *(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar8 * 0x40);
              if (uVar13 <= param_4) {
                if (param_4 <= uVar13) break;
                uVar9 = uVar4 + 1;
                uVar8 = (ulonglong)uVar9;
                uVar4 = uVar10;
              }
              uVar10 = uVar4;
            } while (uVar10 != uVar9);
            if (((uint)uVar8 != uVar3) &&
               (*(ulonglong *)(*(longlong *)(param_1 + 0x40) + uVar8 * 0x40) == param_4)) {
              uVar9 = (uint)uVar8 + 1;
              if (uVar9 < uVar3) {
                do {
                  puVar14 = (undefined8 *)
                            (*(longlong *)(param_1 + 0x40) + (ulonglong)(uVar9 - 1) * 0x40);
                  puVar15 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar9 * 0x40);
                  uVar9 = uVar9 + 1;
                  uVar16 = *puVar15;
                  uVar18 = puVar15[3];
                  uVar17 = puVar15[2];
                  puVar14[1] = puVar15[1];
                  *puVar14 = uVar16;
                  puVar14[3] = uVar18;
                  puVar14[2] = uVar17;
                  uVar16 = puVar15[4];
                  uVar18 = puVar15[7];
                  uVar17 = puVar15[6];
                  puVar14[5] = puVar15[5];
                  puVar14[4] = uVar16;
                  puVar14[7] = uVar18;
                  puVar14[6] = uVar17;
                } while (uVar9 < *(uint *)(param_1 + 0x48));
              }
              *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
            }
          }
        }
      }
    }
  }
  thunk_FUN_18021cdec(param_1);
  return;
}

