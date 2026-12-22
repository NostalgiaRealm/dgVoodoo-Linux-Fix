/*
 * FUN_18004eed0 at 18004eed0
 * undefined FUN_18004eed0(void)
 * Address ranges: 18004eed0-18004f337
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004eed0(longlong param_1,undefined4 param_2,uint *param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined1 param_7)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  bool bVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  undefined8 *puVar14;
  uint uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  undefined8 uVar20;
  
  FUN_18004c670(param_1,param_3,0);
  lVar13 = *(longlong *)(param_1 + 0xf6e0);
  FUN_1800fe1b0(lVar13 + 0x12c0);
  if (*(char *)(lVar13 + 0x1500) != '\0') {
    if (*param_3 != *(uint *)(param_1 + 0x100f0)) {
      *(uint *)(param_1 + 0x100f0) = *param_3;
      uVar3 = *(uint *)(param_1 + 0xf7c8);
      uVar11 = 0;
      if (uVar3 == 0) {
LAB_18004efc0:
        uVar9 = FUN_1800ffaf8(0x254);
        if (uVar9 != 0) {
          thunk_FUN_1800013f0(uVar9,param_3,0x254);
          uVar3 = *(uint *)(param_1 + 0xf7c8);
          uVar11 = 0;
          uVar18 = (ulonglong)*param_3;
          uVar17 = 0;
          if (uVar3 != 0) {
            uVar12 = uVar3;
            do {
              uVar15 = uVar12 + uVar11 >> 1;
              uVar17 = (ulonglong)uVar15;
              uVar16 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar17 * 0x18);
              if (uVar16 <= uVar18) {
                if (uVar18 <= uVar16) break;
                uVar11 = uVar15 + 1;
                uVar17 = (ulonglong)uVar11;
                uVar15 = uVar12;
              }
              uVar12 = uVar15;
            } while (uVar12 != uVar11);
          }
          puVar10 = (ulonglong *)(param_1 + 0xf7c0);
          if (((uint)uVar17 == uVar3) ||
             (puVar1 = (ulonglong *)(*puVar10 + uVar17 * 0x18), *puVar1 != uVar18)) {
            uVar11 = *(uint *)(param_1 + 0xf7cc);
            if (uVar11 == uVar3) {
              uVar3 = 0x10;
              if (uVar11 != 0) {
                uVar3 = uVar11 << 1;
              }
              lVar13 = thunk_FUN_1800ffaf8((ulonglong)uVar3 * 0x18 + 0x7f);
              if (lVar13 != 0) {
                uVar19 = lVar13 + 0x7fU & 0xffffffffffffff80;
                uVar16 = 0;
                if (*(int *)(param_1 + 0xf7c8) != 0) {
                  do {
                    uVar11 = (int)uVar16 + 1;
                    puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0xf7c0) + uVar16 * 0x18);
                    puVar14 = (undefined8 *)(uVar19 + uVar16 * 0x18);
                    uVar20 = *puVar7;
                    puVar14[1] = puVar7[1];
                    *puVar14 = uVar20;
                    puVar14[2] = puVar7[2];
                    uVar16 = (ulonglong)uVar11;
                  } while (uVar11 < *(uint *)(param_1 + 0xf7c8));
                }
                thunk_FUN_1800ffb38(*(undefined8 *)(param_1 + 0xf7b8));
                *puVar10 = uVar19;
                *(longlong *)(param_1 + 0xf7b8) = lVar13;
                *(uint *)(param_1 + 0xf7cc) = uVar3;
              }
            }
            uVar16 = (ulonglong)*(uint *)(param_1 + 0xf7c8);
            if (*(uint *)(param_1 + 0xf7cc) != *(uint *)(param_1 + 0xf7c8)) {
              while ((uint)uVar17 < (uint)uVar16) {
                uVar19 = (ulonglong)((uint)uVar16 - 1);
                puVar7 = (undefined8 *)(*puVar10 + uVar16 * 0x18);
                puVar14 = (undefined8 *)(*puVar10 + uVar19 * 0x18);
                uVar20 = *puVar14;
                puVar7[1] = puVar14[1];
                *puVar7 = uVar20;
                puVar7[2] = puVar14[2];
                uVar16 = uVar19;
              }
              *(int *)(param_1 + 0xf7c8) = *(int *)(param_1 + 0xf7c8) + 1;
              *(uint *)(*puVar10 + uVar17 * 0x18 + 8) = *param_3;
              *(ulonglong *)(*puVar10 + uVar17 * 0x18 + 0x10) = uVar9;
              *(ulonglong *)(*puVar10 + uVar17 * 0x18) = uVar18;
            }
          }
          else {
            puVar1[2] = uVar9;
          }
          uVar3 = *(uint *)(param_1 + 0xf7c8);
          uVar11 = 0;
          if (uVar3 != 0) {
            uVar12 = *param_3;
            uVar15 = uVar3;
            do {
              uVar4 = uVar15 + uVar11 >> 1;
              uVar9 = (ulonglong)uVar4;
              uVar17 = *(ulonglong *)(*puVar10 + uVar9 * 0x18);
              if (uVar17 <= uVar12) {
                if (uVar12 <= uVar17) break;
                uVar11 = uVar4 + 1;
                uVar9 = (ulonglong)uVar11;
                uVar4 = uVar15;
              }
              uVar15 = uVar4;
            } while (uVar15 != uVar11);
            if ((((uint)uVar9 != uVar3) &&
                (puVar10 = (ulonglong *)(*puVar10 + uVar9 * 0x18), *puVar10 == (ulonglong)uVar12))
               && (puVar10 != (ulonglong *)0xfffffffffffffff0)) goto LAB_18004f1ec;
          }
        }
        uVar9 = 0;
      }
      else {
        uVar12 = *param_3;
        uVar15 = uVar3;
        do {
          uVar4 = uVar15 + uVar11 >> 1;
          uVar9 = (ulonglong)uVar4;
          uVar17 = *(ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar9 * 0x18);
          if (uVar17 <= uVar12) {
            if (uVar12 <= uVar17) break;
            uVar11 = uVar4 + 1;
            uVar9 = (ulonglong)uVar11;
            uVar4 = uVar15;
          }
          uVar15 = uVar4;
        } while (uVar15 != uVar11);
        if ((((uint)uVar9 == uVar3) ||
            (puVar10 = (ulonglong *)(*(longlong *)(param_1 + 0xf7c0) + uVar9 * 0x18),
            *puVar10 != (ulonglong)uVar12)) || (puVar10 == (ulonglong *)0xfffffffffffffff0))
        goto LAB_18004efc0;
LAB_18004f1ec:
        uVar9 = puVar10[2];
      }
      *(ulonglong *)(param_1 + 0x100f8) = uVar9;
    }
    param_3 = *(uint **)(param_1 + 0x100f8);
  }
  bVar6 = (*(uint *)(param_1 + 0x10100) & 0x7fffffff) != 0;
  lVar13 = *(longlong *)(param_1 + 0xf6e0);
  puVar2 = (undefined4 *)(lVar13 + 0x12c0);
  if (*(char *)(lVar13 + 0x1500) != '\0') {
    puVar7 = (undefined8 *)FUN_1800fe070(puVar2,0x30);
    pcVar5 = __imp_KERNEL32_dll_Sleep;
    if (puVar7 != (undefined8 *)0x0) {
      FUN_180001330(lVar13 + 0x1300);
      puVar7[1] = 0x30;
      puVar7[2] = param_1;
      *(undefined4 *)(puVar7 + 3) = param_2;
      *(uint **)((longlong)puVar7 + 0x1c) = param_3;
      *(undefined8 *)((longlong)puVar7 + 0x24) = param_4;
      *(undefined4 *)((longlong)puVar7 + 0x2c) = param_5;
      *(undefined4 *)(puVar7 + 6) = param_6;
      *(undefined1 *)((longlong)puVar7 + 0x34) = param_7;
      puVar14 = (undefined8 *)((longlong)puVar7 + 0x43U & 0xfffffffffffffff8);
      *(bool *)(puVar7 + 7) = bVar6;
      *puVar14 = 0;
      *puVar7 = FUN_18004f338;
      *(undefined8 **)(lVar13 + (ulonglong)*(uint *)(lVar13 + 0x14fc) * 0x28 + 0x1390) = puVar14;
      pcVar5 = __imp_KERNEL32_dll_SetEvent;
      if (*(char *)(lVar13 + 0x1501) != '\0') {
        *puVar2 = 0;
        (*pcVar5)(*(undefined8 *)(lVar13 + 0x1380));
        return;
      }
      goto LAB_18004f318;
    }
    *puVar2 = 0;
    (*pcVar5)(100);
    FUN_1800fe1b0(puVar2);
  }
  plVar8 = *(longlong **)(lVar13 + 0x14e0);
  *plVar8 = param_1;
  *(undefined4 *)(plVar8 + 1) = param_2;
  *(uint **)((longlong)plVar8 + 0xc) = param_3;
  *(undefined8 *)((longlong)plVar8 + 0x14) = param_4;
  *(undefined4 *)((longlong)plVar8 + 0x1c) = param_5;
  *(undefined4 *)(plVar8 + 4) = param_6;
  *(undefined1 *)((longlong)plVar8 + 0x24) = param_7;
  *(bool *)(plVar8 + 5) = bVar6;
  FUN_18004f338();
LAB_18004f318:
  *puVar2 = 0;
  return;
}

