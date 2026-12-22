/*
 * FUN_140011f00 at 140011f00
 * ulonglong __fastcall FUN_140011f00(longlong param_1, uint param_2, uint param_3, undefined4 param_4)
 * Address ranges: 140011f00-140012154
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_140011f00(longlong param_1,uint param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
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
  longlong *plVar17;
  uint uVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *local_res8;
  uint local_res10 [2];
  
  uVar13 = 0;
  if (*(uint *)(param_1 + 0x328) != 0) {
    do {
      if (*(uint *)(*(longlong *)(param_1 + 800) + uVar13 * 4) == param_2) {
        if ((int)uVar13 != -1) {
          lVar3 = (ulonglong)param_3 * 8;
          lVar20 = uVar13 + 2;
          FUN_140024c18(*(LPVOID *)(*(longlong *)(param_1 + lVar20 * 0x10) + lVar3));
          plVar17 = (longlong *)((uVar13 + 0x12) * 0x10 + param_1);
          *(undefined8 *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = 0;
          *(undefined4 *)(lVar3 + *plVar17) = 0;
          local_res10[0] = 0;
          local_res8 = (longlong *)0x0;
          plVar5 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 8 + (ulonglong)param_2 * 0x28);
          iVar12 = (**(code **)(*plVar5 + 0x38))(plVar5,(ulonglong)param_3,&local_res8);
          if (-1 < iVar12) {
            (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,param_4,local_res10,0);
            pvVar14 = (LPVOID)thunk_FUN_140024bf4((ulonglong)local_res10[0] * 0x1c);
            if (pvVar14 != (LPVOID)0x0) {
              *(LPVOID *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = pvVar14;
              iVar12 = (**(code **)(*local_res8 + 0x40))(local_res8,0x1c,2,local_res10,pvVar14);
              if (iVar12 < 0) {
                FUN_140024c18(pvVar14);
                *(undefined8 *)(lVar3 + *(longlong *)(param_1 + lVar20 * 0x10)) = 0;
              }
              else {
                uVar11 = 1;
                *(uint *)(lVar3 + *plVar17) = local_res10[0];
                *(undefined4 *)(*plVar17 + 4 + lVar3) = param_4;
                lVar20 = *plVar17;
                if (1 < *(uint *)(lVar20 + lVar3)) {
                  do {
                    if (uVar11 != 0) {
                      lVar19 = (ulonglong)uVar11 * 0x1c;
                      uVar16 = uVar11;
LAB_140012080:
                      uVar16 = uVar16 - 1;
                      lVar15 = (ulonglong)uVar16 * 0x1c;
                      if ((((*(int *)((longlong)pvVar14 + lVar15) !=
                             *(int *)((longlong)pvVar14 + lVar19)) ||
                           (*(int *)((longlong)pvVar14 + lVar15 + 4) !=
                            *(int *)(lVar19 + 4 + (longlong)pvVar14))) ||
                          (*(int *)((longlong)pvVar14 + lVar15 + 8) !=
                           *(int *)(lVar19 + 8 + (longlong)pvVar14))) ||
                         (*(int *)((longlong)pvVar14 + lVar15 + 0xc) !=
                          *(int *)(lVar19 + 0xc + (longlong)pvVar14))) goto LAB_1400120af;
                      *(int *)(lVar20 + lVar3) = *(int *)(lVar20 + lVar3) + -1;
                      lVar20 = *plVar17;
                      uVar16 = uVar11;
                      if (uVar11 < *(uint *)(lVar3 + lVar20)) {
                        do {
                          uVar18 = uVar16 + 1;
                          puVar1 = (undefined4 *)((ulonglong)uVar18 * 0x1c + (longlong)pvVar14);
                          uVar6 = puVar1[1];
                          uVar7 = puVar1[2];
                          uVar8 = puVar1[3];
                          puVar4 = (undefined8 *)
                                   ((ulonglong)uVar18 * 0x1c + 0xc + (longlong)pvVar14);
                          uVar9 = *puVar4;
                          uVar10 = puVar4[1];
                          puVar2 = (undefined4 *)((ulonglong)uVar16 * 0x1c + (longlong)pvVar14);
                          *puVar2 = *puVar1;
                          puVar2[1] = uVar6;
                          puVar2[2] = uVar7;
                          puVar2[3] = uVar8;
                          puVar4 = (undefined8 *)
                                   ((ulonglong)uVar16 * 0x1c + 0xc + (longlong)pvVar14);
                          *puVar4 = uVar9;
                          puVar4[1] = uVar10;
                          lVar20 = *plVar17;
                          uVar16 = uVar18;
                        } while (uVar18 < *(uint *)(lVar3 + lVar20));
                      }
                      uVar11 = uVar11 - 1;
                    }
LAB_140012102:
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < *(uint *)(lVar3 + lVar20));
                }
              }
            }
            (**(code **)(*local_res8 + 0x10))();
          }
          return CONCAT71((int7)((ulonglong)*plVar17 >> 8),*(int *)(lVar3 + *plVar17) != 0);
        }
        break;
      }
      uVar11 = (int)uVar13 + 1;
      uVar13 = (ulonglong)uVar11;
    } while (uVar11 < *(uint *)(param_1 + 0x328));
  }
  return uVar13 & 0xffffffffffffff00;
LAB_1400120af:
  if (uVar16 == 0) goto LAB_140012102;
  goto LAB_140012080;
}

