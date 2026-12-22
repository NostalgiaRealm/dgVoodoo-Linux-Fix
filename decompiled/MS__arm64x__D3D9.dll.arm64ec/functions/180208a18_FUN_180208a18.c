/*
 * FUN_180208a18 at 180208a18
 * undefined FUN_180208a18(void)
 * Address ranges: 180208a18-180208d4f;180208d60-180208df7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180208a18(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  ulonglong param_5,ulonglong param_6)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  undefined1 auVar9 [16];
  ulonglong uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  code *extraout_x11;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 uVar18;
  
  thunk_FUN_18021cdd8(param_1 + 0x10);
  if (param_5 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar10 = (*extraout_x11)(param_5);
    if (uVar10 < param_6) {
      uVar6 = *(uint *)(param_1 + 0x80);
      uVar12 = 0;
      if (uVar6 == 0) {
LAB_180208af8:
        plVar16 = (longlong *)FUN_18021c090(0x18);
        if (plVar16 == (longlong *)0x0) goto LAB_180208dd8;
        *plVar16 = 0;
        plVar16[1] = 0;
        plVar16[2] = -1;
        uVar6 = *(uint *)(param_1 + 0x80);
        uVar12 = 0;
        if (uVar6 == 0) {
          uVar10 = 0;
        }
        else {
          uVar13 = uVar6;
          do {
            uVar7 = uVar13 + uVar12 >> 1;
            uVar10 = (ulonglong)uVar7;
            uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18);
            if (uVar15 <= param_5) {
              if (param_5 <= uVar15) break;
              uVar12 = uVar7 + 1;
              uVar10 = (ulonglong)uVar12;
              uVar7 = uVar13;
            }
            uVar13 = uVar7;
          } while (uVar13 != uVar12);
          if (((uint)uVar10 != uVar6) &&
             (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18),
             *puVar1 == param_5)) {
            puVar1[2] = (ulonglong)plVar16;
            goto LAB_180208c98;
          }
        }
        plVar17 = (longlong *)(param_1 + 0x78);
        uVar12 = *(uint *)(param_1 + 0x84);
        if (uVar12 == uVar6) {
          uVar6 = 0x10;
          if (uVar12 != 0) {
            uVar6 = uVar12 << 1;
          }
          lVar14 = FUN_18021c090((ulonglong)uVar6 * 0x18);
          if (lVar14 != 0) {
            uVar15 = 0;
            if (*(int *)(param_1 + 0x80) != 0) {
              do {
                uVar12 = (int)uVar15 + 1;
                puVar3 = (undefined8 *)(*plVar17 + uVar15 * 0x18);
                puVar2 = (undefined8 *)(lVar14 + uVar15 * 0x18);
                uVar18 = *puVar3;
                puVar2[1] = puVar3[1];
                *puVar2 = uVar18;
                puVar2[2] = puVar3[2];
                uVar15 = (ulonglong)uVar12;
              } while (uVar12 < *(uint *)(param_1 + 0x80));
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x70));
            *(longlong *)(param_1 + 0x70) = lVar14;
            *plVar17 = lVar14;
            *(uint *)(param_1 + 0x84) = uVar6;
          }
        }
        uVar15 = (ulonglong)*(uint *)(param_1 + 0x80);
        if (*(uint *)(param_1 + 0x84) != *(uint *)(param_1 + 0x80)) {
          while ((uint)uVar10 < (uint)uVar15) {
            uVar11 = (ulonglong)((uint)uVar15 - 1);
            puVar3 = (undefined8 *)(*plVar17 + uVar15 * 0x18);
            puVar2 = (undefined8 *)(*plVar17 + uVar11 * 0x18);
            uVar18 = *puVar2;
            puVar3[1] = puVar2[1];
            *puVar3 = uVar18;
            puVar3[2] = puVar2[2];
            uVar15 = uVar11;
          }
          *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) + 1;
          *(ulonglong *)(*plVar17 + uVar10 * 0x18 + 8) = param_5;
          *(longlong **)(*plVar17 + uVar10 * 0x18 + 0x10) = plVar16;
          *(ulonglong *)(*plVar17 + uVar10 * 0x18) = param_5;
        }
      }
      else {
        uVar13 = uVar6;
        do {
          uVar7 = uVar13 + uVar12 >> 1;
          uVar10 = (ulonglong)uVar7;
          uVar15 = *(ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18);
          if (uVar15 <= param_5) {
            if (param_5 <= uVar15) break;
            uVar12 = uVar7 + 1;
            uVar10 = (ulonglong)uVar12;
            uVar7 = uVar13;
          }
          uVar13 = uVar7;
        } while (uVar13 != uVar12);
        if ((((uint)uVar10 == uVar6) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x78) + uVar10 * 0x18),
            *puVar1 != param_5)) || (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0))
        goto LAB_180208af8;
        plVar16 = (longlong *)*puVar1;
        if (plVar16 == (longlong *)0x0) goto LAB_180208dd8;
      }
LAB_180208c98:
      uVar10 = (ulonglong)*(uint *)((longlong)plVar16 + 0x14);
      if ((*(uint *)((longlong)plVar16 + 0x14) == 0xffffffff) ||
         ((lVar14 = *plVar16, *(int *)(lVar14 + uVar10 * 0x20 + 0x18) != 0 &&
          (uVar12 = *(uint *)(lVar14 + uVar10 * 0x20 + 0x1c), uVar10 = (ulonglong)uVar12,
          uVar12 == 0xffffffff)))) {
        iVar4 = (int)plVar16[1];
        iVar5 = *(int *)((longlong)plVar16 + 0xc);
        if (iVar4 == iVar5) {
          uVar12 = iVar5 << 1;
          if (iVar5 == 0) {
            uVar12 = 0x10;
          }
          auVar9._8_8_ = 0;
          auVar9._0_8_ = CONCAT44(0,uVar12);
          lVar14 = CONCAT44(0,uVar12) << 5;
          if (SUB168(auVar9 * ZEXT816(0x20),8) != 0) {
            lVar14 = -1;
          }
          lVar14 = FUN_18021c090(lVar14);
          if (lVar14 != 0) {
                    /* WARNING: Subroutine does not return */
            thunk_FUN_180101c48(lVar14,*plVar16,(ulonglong)*(uint *)((longlong)plVar16 + 0xc) << 5);
          }
        }
        else {
          puVar3 = (undefined8 *)(*plVar16 + (ulonglong)*(uint *)(plVar16 + 1) * 0x20);
          *puVar3 = param_3;
          puVar3[1] = param_4;
          puVar3[2] = param_6;
          *(undefined4 *)(puVar3 + 3) = param_2;
          *(undefined4 *)((longlong)puVar3 + 0x1c) = 0xffffffff;
          *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
          if (*(uint *)((longlong)plVar16 + 0x14) != 0xffffffff) {
            *(int *)(*plVar16 + (ulonglong)*(uint *)((longlong)plVar16 + 0x14) * 0x20 + 0x1c) =
                 iVar4;
          }
          *(int *)((longlong)plVar16 + 0x14) = iVar4;
          if ((int)plVar16[2] == -1) {
            *(int *)(plVar16 + 2) = iVar4;
          }
        }
      }
      else {
        lVar8 = uVar10 * 0x20;
        *(undefined4 *)(lVar8 + lVar14 + 0x18) = param_2;
        *(undefined8 *)(*plVar16 + lVar8) = param_3;
        *(undefined8 *)(lVar8 + *plVar16 + 8) = param_4;
        *(ulonglong *)(lVar8 + *plVar16 + 0x10) = param_6;
        *(int *)((longlong)plVar16 + 0x14) = (int)uVar10;
      }
      goto LAB_180208dd8;
    }
  }
  FUN_180208130(param_1,param_2,param_3,param_4);
LAB_180208dd8:
  thunk_FUN_18021cdec(param_1 + 0x10);
  return;
}

