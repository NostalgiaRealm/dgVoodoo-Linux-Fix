/*
 * FUN_18020a498 at 18020a498
 * undefined FUN_18020a498(void)
 * Address ranges: 18020a498-18020a70b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18020a498(longlong param_1,uint param_2,longlong *param_3)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  param_3[1] = 0;
  *param_3 = 0;
  param_3[2] = 0;
  uVar5 = thunk_FUN_18021cdd8();
  uVar12 = 0;
  if (*(int *)(param_1 + 0x48) != 0) {
    if (*(int *)(param_1 + 0x48) == 0) goto LAB_18020a53c;
    do {
      if (((uVar12 * 0x40 | 8) + *(longlong *)(param_1 + 0x40) != 0) &&
         (lVar10 = uVar12 * 0x40 + *(longlong *)(param_1 + 0x40),
         (ulonglong)param_2 <= *(ulonglong *)(lVar10 + 0x18))) {
        uVar9 = *(uint *)(param_1 + 0x28);
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18020a520);
          (*pcVar3)();
        }
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = ((param_2 - 1) + uVar9 & -uVar9) / uVar9;
        }
        if (uVar7 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_180215cb0(uVar5,*(undefined8 *)(lVar10 + 0x20),*(undefined8 *)(lVar10 + 0x28),
                                *(undefined4 *)(lVar10 + 0x34));
          if ((int)uVar5 == -1) goto LAB_18020a53c;
          *(uint *)(lVar10 + 0x38) = *(int *)(lVar10 + 0x38) + uVar7;
        }
        *param_3 = *(longlong *)(lVar10 + 0x10) +
                   (ulonglong)(uint)(*(int *)(param_1 + 0x28) * (int)uVar5);
        lVar10 = *(longlong *)(lVar10 + 0x10);
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar10;
        break;
      }
LAB_18020a53c:
      uVar9 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar9;
    } while (uVar9 < *(uint *)(param_1 + 0x48));
  }
  if (*param_3 == 0) {
    do {
      plVar6 = (longlong *)FUN_18020a218(param_1,param_2);
      if (plVar6 != (longlong *)0x0) {
        uVar9 = *(uint *)(param_1 + 0x28);
        if (uVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar3 = (code *)SoftwareBreakpoint(0xf004,0x18020a68c);
          (*pcVar3)();
        }
        uVar7 = 0;
        if (uVar9 != 0) {
          uVar7 = ((uVar9 + param_2) - 1 & -uVar9) / uVar9;
        }
        if (uVar7 == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_180215cb0(plVar6,plVar6[2],plVar6[3],*(undefined4 *)((longlong)plVar6 + 0x24))
          ;
          if (iVar4 == -1) break;
          *(uint *)(plVar6 + 5) = (int)plVar6[5] + uVar7;
        }
        *param_3 = *plVar6 + (ulonglong)(uint)(*(int *)(param_1 + 0x28) * iVar4);
        lVar10 = *plVar6;
        *(uint *)(param_3 + 2) = param_2;
        param_3[1] = lVar10;
        break;
      }
      uVar9 = *(uint *)(param_1 + 0x48);
      if (uVar9 == 0) break;
      bVar2 = false;
      uVar7 = uVar9;
      do {
        uVar1 = uVar7 - 1;
        if (uVar1 < uVar9) {
          lVar10 = *(longlong *)(param_1 + 0x40);
          uVar12 = (ulonglong)uVar1 << 6;
          puVar8 = (undefined8 *)((uVar12 | 0x10) + lVar10);
          piVar11 = (int *)((uVar12 | 0x38) + lVar10);
          puVar14 = (undefined8 *)((uVar12 | 0x20) + lVar10);
          puVar13 = (undefined8 *)((uVar12 | 0x28) + lVar10);
        }
        else {
          puVar8 = (undefined8 *)&DAT_00000008;
          piVar11 = (int *)&DAT_00000030;
          puVar14 = (undefined8 *)&DAT_00000018;
          puVar13 = (undefined8 *)&DAT_00000020;
        }
        if (*piVar11 == 0) {
          FUN_18021c0c0(*puVar8);
          FUN_18021c0c0(*puVar14);
          FUN_18021c0c0(*puVar13);
          while( true ) {
            if (*(uint *)(param_1 + 0x48) <= uVar7) break;
            puVar8 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)(uVar7 - 1) * 0x40);
            puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x40) + (ulonglong)uVar7 * 0x40);
            uVar7 = uVar7 + 1;
            uVar5 = *puVar14;
            uVar16 = puVar14[3];
            uVar15 = puVar14[2];
            puVar8[1] = puVar14[1];
            *puVar8 = uVar5;
            puVar8[3] = uVar16;
            puVar8[2] = uVar15;
            uVar5 = puVar14[4];
            uVar16 = puVar14[7];
            uVar15 = puVar14[6];
            puVar8[5] = puVar14[5];
            puVar8[4] = uVar5;
            puVar8[7] = uVar16;
            puVar8[6] = uVar15;
          }
          uVar9 = *(uint *)(param_1 + 0x48) - 1;
          *(uint *)(param_1 + 0x48) = uVar9;
          bVar2 = true;
        }
        uVar7 = uVar1;
      } while (uVar1 != 0);
    } while (bVar2);
  }
  lVar10 = *param_3;
  thunk_FUN_18021cdec(param_1);
  return lVar10 != 0;
}

