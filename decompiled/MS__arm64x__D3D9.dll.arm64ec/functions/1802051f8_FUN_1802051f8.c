/*
 * FUN_1802051f8 at 1802051f8
 * undefined FUN_1802051f8(void)
 * Address ranges: 1802051f8-18020554b;18020555c-180205643
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802051f8(longlong param_1,uint param_2,int param_3,ulonglong param_4,ulonglong param_5)

{
  ulonglong *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  code *extraout_x11;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong *plVar16;
  longlong *plVar17;
  undefined8 uVar18;
  undefined4 uStack_4c;
  
  if (param_2 == 0xffffffff) {
    return;
  }
  thunk_FUN_18021cdd8(param_1 + 0x28);
  if (param_4 != 0) {
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar10 = (*extraout_x11)(param_4);
    if (uVar10 < param_5) {
      uVar7 = *(uint *)(param_1 + 0x70);
      uVar11 = 0;
      if (uVar7 == 0) {
LAB_1802052e4:
        plVar16 = (longlong *)FUN_18021c090(0x18);
        if (plVar16 == (longlong *)0x0) goto LAB_180205624;
        *plVar16 = 0;
        plVar16[1] = 0;
        uVar11 = 0;
        plVar16[2] = -1;
        uVar7 = *(uint *)(param_1 + 0x70);
        if (uVar7 == 0) {
          uVar10 = 0;
        }
        else {
          uVar12 = uVar7;
          do {
            uVar8 = uVar12 + uVar11 >> 1;
            uVar10 = (ulonglong)uVar8;
            uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x68) + uVar10 * 0x18);
            if (uVar14 <= param_4) {
              if (param_4 <= uVar14) break;
              uVar11 = uVar8 + 1;
              uVar10 = (ulonglong)uVar11;
              uVar8 = uVar12;
            }
            uVar12 = uVar8;
          } while (uVar12 != uVar11);
          if (((uint)uVar10 != uVar7) &&
             (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x68) + uVar10 * 0x18),
             *puVar1 == param_4)) {
            puVar1[2] = (ulonglong)plVar16;
            goto LAB_180205484;
          }
        }
        plVar17 = (longlong *)(param_1 + 0x68);
        uVar11 = *(uint *)(param_1 + 0x74);
        if (uVar11 == uVar7) {
          uVar7 = 0x10;
          if (uVar11 != 0) {
            uVar7 = uVar11 << 1;
          }
          lVar13 = FUN_18021c090((ulonglong)uVar7 * 0x18);
          if (lVar13 != 0) {
            uVar14 = 0;
            if (*(int *)(param_1 + 0x70) != 0) {
              do {
                uVar11 = (int)uVar14 + 1;
                puVar4 = (undefined8 *)(*plVar17 + uVar14 * 0x18);
                puVar2 = (undefined8 *)(lVar13 + uVar14 * 0x18);
                uVar18 = *puVar4;
                puVar2[1] = puVar4[1];
                *puVar2 = uVar18;
                puVar2[2] = puVar4[2];
                uVar14 = (ulonglong)uVar11;
              } while (uVar11 < *(uint *)(param_1 + 0x70));
            }
            FUN_18021c0c0(*(undefined8 *)(param_1 + 0x60));
            *(longlong *)(param_1 + 0x60) = lVar13;
            *plVar17 = lVar13;
            *(uint *)(param_1 + 0x74) = uVar7;
          }
        }
        uVar14 = (ulonglong)*(uint *)(param_1 + 0x70);
        if (*(uint *)(param_1 + 0x74) != *(uint *)(param_1 + 0x70)) {
          while ((uint)uVar10 < (uint)uVar14) {
            uVar15 = (ulonglong)((uint)uVar14 - 1);
            puVar4 = (undefined8 *)(*plVar17 + uVar14 * 0x18);
            puVar2 = (undefined8 *)(*plVar17 + uVar15 * 0x18);
            uVar18 = *puVar2;
            puVar4[1] = puVar2[1];
            *puVar4 = uVar18;
            puVar4[2] = puVar2[2];
            uVar14 = uVar15;
          }
          *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
          *(ulonglong *)(*plVar17 + uVar10 * 0x18 + 8) = param_4;
          *(longlong **)(*plVar17 + uVar10 * 0x18 + 0x10) = plVar16;
          *(ulonglong *)(*plVar17 + uVar10 * 0x18) = param_4;
        }
      }
      else {
        uVar12 = uVar7;
        do {
          uVar8 = uVar12 + uVar11 >> 1;
          uVar10 = (ulonglong)uVar8;
          uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x68) + uVar10 * 0x18);
          if (uVar14 <= param_4) {
            if (param_4 <= uVar14) break;
            uVar11 = uVar8 + 1;
            uVar10 = (ulonglong)uVar11;
            uVar8 = uVar12;
          }
          uVar12 = uVar8;
        } while (uVar12 != uVar11);
        if ((((uint)uVar10 == uVar7) ||
            (puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x68) + uVar10 * 0x18),
            *puVar1 != param_4)) || (puVar1 = puVar1 + 2, puVar1 == (ulonglong *)0x0))
        goto LAB_1802052e4;
        plVar16 = (longlong *)*puVar1;
        if (plVar16 == (longlong *)0x0) goto LAB_180205624;
      }
LAB_180205484:
      uVar10 = (ulonglong)*(uint *)((longlong)plVar16 + 0x14);
      if (*(uint *)((longlong)plVar16 + 0x14) != 0xffffffff) {
        piVar3 = (int *)(*plVar16 + uVar10 * 0x18);
        if ((*piVar3 == -1) ||
           (uVar11 = piVar3[4], uVar10 = (ulonglong)uVar11, uVar11 != 0xffffffff)) {
          lVar13 = uVar10 * 0x18;
          *(uint *)(*plVar16 + lVar13) = param_2;
          *(int *)(lVar13 + *plVar16 + 4) = param_3;
          *(ulonglong *)(lVar13 + *plVar16 + 8) = param_5;
          *(int *)((longlong)plVar16 + 0x14) = (int)uVar10;
          goto LAB_180205624;
        }
      }
      iVar5 = (int)plVar16[1];
      iVar6 = *(int *)((longlong)plVar16 + 0xc);
      if (iVar5 == iVar6) {
        uVar11 = iVar6 << 1;
        if (iVar6 == 0) {
          uVar11 = 0x10;
        }
        lVar13 = CONCAT44(0,uVar11) * 0x18;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = CONCAT44(0,uVar11);
        if (SUB168(auVar9 * ZEXT816(0x18),8) != 0) {
          lVar13 = -1;
        }
        lVar13 = FUN_18021c090(lVar13);
        if (lVar13 != 0) {
                    /* WARNING: Subroutine does not return */
          thunk_FUN_180101c48(lVar13,*plVar16,(ulonglong)*(uint *)((longlong)plVar16 + 0xc) * 0x18);
        }
      }
      else {
        puVar4 = (undefined8 *)(*plVar16 + (ulonglong)*(uint *)(plVar16 + 1) * 0x18);
        puVar4[1] = param_5;
        *puVar4 = CONCAT44(param_3,param_2);
        puVar4[2] = CONCAT44(uStack_4c,0xffffffff);
        *(int *)(plVar16 + 1) = (int)plVar16[1] + 1;
        if (*(uint *)((longlong)plVar16 + 0x14) != 0xffffffff) {
          *(int *)(*plVar16 + (ulonglong)*(uint *)((longlong)plVar16 + 0x14) * 0x18 + 0x10) = iVar5;
        }
        *(int *)((longlong)plVar16 + 0x14) = iVar5;
        if ((int)plVar16[2] == -1) {
          *(int *)(plVar16 + 2) = iVar5;
        }
      }
      goto LAB_180205624;
    }
  }
  uVar7 = param_2 & 0xffff;
  uVar11 = uVar7 + param_3;
  if (uVar7 < uVar11) {
    lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x50) + (ulonglong)(param_2 >> 0x10) * 0x10 + 8);
    do {
      uVar10 = -1L << ((ulonglong)uVar7 & 0x3f);
      uVar12 = (uVar7 & 0xffffffc0) + 0x40;
      if (uVar11 < uVar12) {
        uVar10 = 0xffffffffffffffffU >> (0x40 - (ulonglong)uVar11 & 0x3f) & uVar10;
      }
      *(ulonglong *)(lVar13 + (ulonglong)(uVar7 >> 6) * 8) =
           *(ulonglong *)(lVar13 + (ulonglong)(uVar7 >> 6) * 8) & (uVar10 ^ 0xffffffffffffffff);
      uVar7 = uVar12;
    } while (uVar12 < uVar11);
  }
LAB_180205624:
  thunk_FUN_18021cdec(param_1 + 0x28);
  return;
}

