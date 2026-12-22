/*
 * FUN_180058838 at 180058838
 * undefined __cdecl FUN_180058838(longlong param_1, int param_2, int param_3, longlong * param_4)
 * Address ranges: 180058838-180058a6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180058838(longlong param_1,int param_2,int param_3,longlong *param_4)

{
  uint uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  undefined8 *puVar15;
  longlong *plVar16;
  int iVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  
  uVar19 = 0;
  if (*(int *)(param_1 + 0x80) != 0) {
    if (*(int *)(param_1 + 0x80) == 0) {
      puVar11 = (undefined8 *)0x0;
      puVar15 = (undefined8 *)&DAT_00000008;
      goto LAB_18005889c;
    }
    do {
      lVar2 = *(longlong *)(param_1 + 0x78) + uVar19 * 0x18;
      puVar11 = (undefined8 *)(lVar2 + 8);
      puVar15 = (undefined8 *)(lVar2 + 0x10);
LAB_18005889c:
      uVar8 = (**(code **)(*(longlong *)*puVar11 + 0x40))();
      plVar16 = (longlong *)*puVar15;
      uVar18 = 0xffffffff;
      uVar1 = *(uint *)(plVar16 + 2);
      iVar7 = param_2;
      while (uVar1 != 0xffffffff) {
        plVar3 = (longlong *)(*plVar16 + (ulonglong)uVar1 * 0x20);
        iVar17 = (int)plVar3[3];
        if (iVar17 == 0 || (iVar17 == 0 || iVar7 == 0)) break;
        if (uVar8 < (ulonglong)plVar3[2]) {
          uVar10 = *(uint *)((longlong)plVar3 + 0x1c);
          uVar18 = (ulonglong)uVar1;
        }
        else {
          if ((iVar17 == param_3) && (param_4[1] == 0)) {
            uVar5 = *(uint *)(param_1 + 0x68);
            uVar10 = 0;
            if (uVar5 != 0) {
              uVar13 = plVar3[1];
              uVar12 = uVar5;
              do {
                uVar6 = uVar12 + uVar10 >> 1;
                uVar9 = (ulonglong)uVar6;
                uVar14 = *(ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar9 * 0x48);
                if (uVar14 <= uVar13) {
                  if (uVar13 <= uVar14) break;
                  uVar10 = uVar6 + 1;
                  uVar9 = (ulonglong)uVar10;
                  uVar6 = uVar12;
                }
                uVar12 = uVar6;
              } while (uVar12 != uVar10);
              if ((((uint)uVar9 != uVar5) &&
                  (puVar4 = (ulonglong *)(*(longlong *)(param_1 + 0x60) + uVar9 * 0x48),
                  *puVar4 == uVar13)) && (puVar4 + 2 != (ulonglong *)0x0)) {
                *param_4 = (puVar4[3] - uVar13) + *plVar3;
                param_4[1] = puVar4[2];
                param_4[2] = *plVar3;
                param_4[3] = plVar3[1];
              }
            }
          }
          else {
            FUN_180058528(param_1,iVar17,(int)*plVar3,plVar3[1]);
          }
          uVar10 = *(uint *)((longlong)plVar3 + 0x1c);
          *(undefined4 *)(plVar3 + 3) = 0;
          iVar17 = (int)uVar18;
          if ((uVar10 == 0xffffffff) || (*(int *)(*plVar16 + (ulonglong)uVar10 * 0x20 + 0x18) == 0))
          {
            if (iVar17 != -1) {
              *(int *)((longlong)plVar16 + 0x14) = iVar17;
            }
          }
          else {
            if (iVar17 == -1) {
              *(uint *)(plVar16 + 2) = uVar10;
            }
            else {
              *(uint *)(*plVar16 + uVar18 * 0x20 + 0x1c) = uVar10;
            }
            *(undefined4 *)((longlong)plVar3 + 0x1c) =
                 *(undefined4 *)
                  (*plVar16 + (ulonglong)*(uint *)((longlong)plVar16 + 0x14) * 0x20 + 0x1c);
            *(uint *)(*plVar16 + (ulonglong)*(uint *)((longlong)plVar16 + 0x14) * 0x20 + 0x1c) =
                 uVar1;
          }
        }
        iVar7 = iVar7 + -1;
        uVar1 = uVar10;
      }
      uVar1 = (int)uVar19 + 1;
      uVar19 = (ulonglong)uVar1;
    } while (uVar1 < *(uint *)(param_1 + 0x80));
  }
  return;
}

