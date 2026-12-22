/*
 * FUN_180056b14 at 180056b14
 * ulonglong __fastcall FUN_180056b14(longlong param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 180056b14-180056d46
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_180056b14(longlong param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  ulonglong uVar13;
  LPVOID pvVar14;
  longlong lVar15;
  uint uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong *local_res8;
  uint local_res10 [2];
  
  uVar19 = (ulonglong)param_3;
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar13 * 4) == param_2) {
        if ((int)uVar13 != -1) {
          lVar15 = uVar13 + 2;
          FUN_18005f508(*(LPVOID *)(*(longlong *)(param_1 + lVar15 * 0x10) + uVar19 * 8));
          lVar20 = uVar13 + 0x12;
          *(undefined8 *)(*(longlong *)(param_1 + lVar15 * 0x10) + uVar19 * 8) = 0;
          *(undefined4 *)(*(longlong *)(param_1 + lVar20 * 0x10) + uVar19 * 8) = 0;
          local_res10[0] = 0;
          local_res8 = (longlong *)0x0;
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 0x18 + (ulonglong)param_2 * 0x28);
          iVar12 = (**(code **)(*plVar5 + 0x38))(plVar5,uVar19,&local_res8);
          if (-1 < iVar12) {
            (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,param_4,local_res10,0);
            pvVar14 = (LPVOID)thunk_FUN_18005f4e4((ulonglong)local_res10[0] * 0x1c);
            if (pvVar14 != (LPVOID)0x0) {
              *(LPVOID *)(*(longlong *)(param_1 + lVar15 * 0x10) + uVar19 * 8) = pvVar14;
              iVar12 = (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,2,local_res10,pvVar14);
              if (iVar12 < 0) {
                FUN_18005f508(pvVar14);
                *(undefined8 *)(*(longlong *)(param_1 + lVar15 * 0x10) + uVar19 * 8) = 0;
              }
              else {
                uVar11 = 1;
                *(uint *)(*(longlong *)(param_1 + lVar20 * 0x10) + uVar19 * 8) = local_res10[0];
                *(undefined4 *)(*(longlong *)(param_1 + lVar20 * 0x10) + 4 + uVar19 * 8) = param_4;
                lVar15 = *(longlong *)(param_1 + lVar20 * 0x10);
                if (1 < *(uint *)(lVar15 + uVar19 * 8)) {
                  do {
                    uVar13 = (ulonglong)uVar11;
                    if (uVar11 != 0) {
                      lVar18 = (ulonglong)uVar11 * 0x1c;
LAB_180056c8b:
                      uVar16 = (int)uVar13 - 1;
                      uVar13 = (ulonglong)uVar16;
                      lVar17 = uVar13 * 0x1c;
                      if ((((*(int *)((longlong)pvVar14 + lVar17) !=
                             *(int *)((longlong)pvVar14 + lVar18)) ||
                           (*(int *)((longlong)pvVar14 + lVar17 + 4) !=
                            *(int *)(lVar18 + 4 + (longlong)pvVar14))) ||
                          (*(int *)((longlong)pvVar14 + lVar17 + 8) !=
                           *(int *)(lVar18 + 8 + (longlong)pvVar14))) ||
                         (*(int *)((longlong)pvVar14 + lVar17 + 0xc) !=
                          *(int *)(lVar18 + 0xc + (longlong)pvVar14))) goto LAB_180056cbd;
                      piVar1 = (int *)(lVar15 + uVar19 * 8);
                      *piVar1 = *piVar1 + -1;
                      lVar15 = *(longlong *)(param_1 + lVar20 * 0x10);
                      uVar16 = uVar11;
                      if (uVar11 < *(uint *)(lVar15 + uVar19 * 8)) {
                        do {
                          uVar13 = (ulonglong)uVar16;
                          uVar16 = uVar16 + 1;
                          puVar2 = (undefined4 *)((ulonglong)uVar16 * 0x1c + (longlong)pvVar14);
                          uVar6 = puVar2[1];
                          uVar7 = puVar2[2];
                          uVar8 = puVar2[3];
                          puVar4 = (undefined8 *)
                                   ((ulonglong)uVar16 * 0x1c + 0xc + (longlong)pvVar14);
                          uVar9 = *puVar4;
                          uVar10 = puVar4[1];
                          puVar3 = (undefined4 *)(uVar13 * 0x1c + (longlong)pvVar14);
                          *puVar3 = *puVar2;
                          puVar3[1] = uVar6;
                          puVar3[2] = uVar7;
                          puVar3[3] = uVar8;
                          puVar4 = (undefined8 *)(uVar13 * 0x1c + 0xc + (longlong)pvVar14);
                          *puVar4 = uVar9;
                          puVar4[1] = uVar10;
                          lVar15 = *(longlong *)(param_1 + lVar20 * 0x10);
                        } while (uVar16 < *(uint *)(lVar15 + uVar19 * 8));
                      }
                      uVar11 = uVar11 - 1;
                    }
LAB_180056d09:
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(uint *)(lVar15 + uVar19 * 8));
                }
              }
            }
            (**(code **)(*local_res8 + 0x10))();
          }
          lVar15 = *(longlong *)(param_1 + lVar20 * 0x10);
          return CONCAT71((int7)((ulonglong)lVar15 >> 8),*(int *)(lVar15 + uVar19 * 8) != 0);
        }
        break;
      }
      uVar11 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)(param_1 + 0x328));
  }
  return uVar13 & 0xffffffffffffff00;
LAB_180056cbd:
  if (uVar16 == 0) goto LAB_180056d09;
  goto LAB_180056c8b;
}

