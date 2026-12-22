/*
 * FUN_180208458 at 180208458
 * undefined FUN_180208458(void)
 * Address ranges: 180208458-1802086b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180208458(longlong param_1,int param_2,int param_3,longlong *param_4)

{
  uint uVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  uint uVar11;
  code *extraout_x11;
  ulonglong uVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  longlong *plVar17;
  int iVar18;
  
  puVar6 = __hybrid_os_arm64x_dispatch_icall;
  uVar15 = 0;
  if (*(int *)(param_1 + 0x80) != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      puVar16 = (undefined8 *)&DAT_00000008;
      goto LAB_1802084c0;
    }
    do {
      puVar16 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + uVar15 * 0x18 + 0x10);
LAB_1802084c0:
      (*(code *)puVar6)(0x18021e000);
      uVar7 = (*extraout_x11)();
      plVar17 = (longlong *)*puVar16;
      if (*(uint *)(plVar17 + 2) != 0xffffffff) {
        uVar14 = 0xffffffff;
        uVar1 = *(uint *)(plVar17 + 2);
        iVar18 = param_2;
        do {
          plVar2 = (longlong *)(*plVar17 + (ulonglong)uVar1 * 0x20);
          iVar13 = (int)plVar2[3];
          if (iVar13 == 0 || (iVar13 == 0 || iVar18 == 0)) break;
          if (uVar7 < (ulonglong)plVar2[2]) {
            uVar10 = *(uint *)((longlong)plVar2 + 0x1c);
            uVar14 = (ulonglong)uVar1;
          }
          else {
            if ((iVar13 == param_3) && (param_4[1] == 0)) {
              uVar4 = *(uint *)(param_1 + 0x68);
              uVar10 = 0;
              if (uVar4 != 0) {
                uVar12 = plVar2[1];
                uVar11 = uVar4;
                do {
                  uVar5 = uVar11 + uVar10 >> 1;
                  uVar9 = (ulonglong)uVar5;
                  uVar8 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar9 * 0x48);
                  if (uVar8 <= uVar12) {
                    if (uVar12 <= uVar8) break;
                    uVar10 = uVar5 + 1;
                    uVar9 = (ulonglong)uVar10;
                    uVar5 = uVar11;
                  }
                  uVar11 = uVar5;
                } while (uVar11 != uVar10);
                if ((((uint)uVar9 != uVar4) &&
                    (puVar3 = (ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar9 * 0x48),
                    *puVar3 == uVar12)) && (puVar3 + 2 != (ulonglong *)0x0)) {
                  *param_4 = (puVar3[3] - uVar12) + *plVar2;
                  param_4[1] = puVar3[2];
                  param_4[2] = *plVar2;
                  param_4[3] = plVar2[1];
                }
              }
            }
            else {
              FUN_180208130(param_1,iVar13,*plVar2,plVar2[1]);
            }
            uVar10 = *(uint *)((longlong)plVar2 + 0x1c);
            *(undefined4 *)(plVar2 + 3) = 0;
            iVar13 = (int)uVar14;
            if ((uVar10 == 0xffffffff) ||
               (*(int *)(*plVar17 + (ulonglong)uVar10 * 0x20 + 0x18) == 0)) {
              if (iVar13 != -1) {
                *(int *)((longlong)plVar17 + 0x14) = iVar13;
              }
            }
            else {
              if (iVar13 == -1) {
                *(uint *)(plVar17 + 2) = uVar10;
              }
              else {
                *(uint *)(*plVar17 + uVar14 * 0x20 + 0x1c) = uVar10;
              }
              *(undefined4 *)((longlong)plVar2 + 0x1c) =
                   *(undefined4 *)
                    (*plVar17 + (ulonglong)*(uint *)((longlong)plVar17 + 0x14) * 0x20 + 0x1c);
              *(uint *)(*plVar17 + (ulonglong)*(uint *)((longlong)plVar17 + 0x14) * 0x20 + 0x1c) =
                   uVar1;
            }
          }
          iVar18 = iVar18 + -1;
          uVar1 = uVar10;
        } while (uVar10 != 0xffffffff);
      }
      uVar1 = (int)uVar15 + 1;
      uVar15 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x80));
  }
  return;
}

