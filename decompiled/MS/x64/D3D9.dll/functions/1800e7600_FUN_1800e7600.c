/*
 * FUN_1800e7600 at 1800e7600
 * undefined __fastcall FUN_1800e7600(longlong param_1, int param_2, int param_3, longlong * param_4)
 * Address ranges: 1800e7600-1800e7821
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e7600(longlong param_1,int param_2,int param_3,longlong *param_4)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulonglong uVar16;
  int iVar17;
  uint uVar18;
  ulonglong uVar11;
  
  uVar8 = *(uint *)(param_1 + 0x80);
  uVar14 = 0;
  do {
    if (uVar8 <= (uint)uVar14) {
      return;
    }
    lVar3 = *(longlong *)(param_1 + 0x78);
    uVar9 = (**(code **)(**(longlong **)(lVar3 + 8 + uVar14 * 0x18) + 0x40))();
    plVar4 = *(longlong **)(lVar3 + 0x10 + uVar14 * 0x18);
    uVar18 = 0xffffffff;
    uVar8 = *(uint *)(plVar4 + 2);
    iVar17 = param_2;
    while (uVar8 != 0xffffffff) {
      lVar3 = *plVar4;
      lVar12 = (ulonglong)uVar8 * 0x20;
      iVar2 = *(int *)(lVar3 + 0x18 + lVar12);
      if ((iVar2 == 0) || (iVar17 == 0)) break;
      if (uVar9 < *(ulonglong *)(lVar3 + 0x10 + lVar12)) {
        uVar13 = *(uint *)(lVar3 + 0x1c + lVar12);
        uVar18 = uVar8;
      }
      else {
        if ((iVar2 == param_3) && (param_4[1] == 0)) {
          uVar13 = *(uint *)(param_1 + 0x68);
          uVar16 = 0;
          if (uVar13 != 0) {
            uVar5 = *(ulonglong *)(lVar3 + 8 + lVar12);
            lVar6 = *(longlong *)(param_1 + 0x60);
            uVar15 = uVar13;
            do {
              uVar10 = uVar15 + (int)uVar16 >> 1;
              uVar11 = (ulonglong)uVar10;
              uVar7 = *(ulonglong *)(lVar6 + uVar11 * 0x48);
              if (uVar7 <= uVar5) {
                if (uVar5 <= uVar7) break;
                uVar11 = (ulonglong)(uVar10 + 1);
                uVar16 = uVar11;
                uVar10 = uVar15;
              }
              uVar15 = uVar10;
            } while (uVar15 != (uint)uVar16);
            if ((((uint)uVar11 != uVar13) && (*(ulonglong *)(lVar6 + uVar11 * 0x48) == uVar5)) &&
               (plVar1 = (longlong *)(lVar6 + 0x10 + uVar11 * 0x48), plVar1 != (longlong *)0x0)) {
              *param_4 = (*(longlong *)(lVar6 + 0x18 + uVar11 * 0x48) - uVar5) +
                         *(longlong *)(lVar3 + lVar12);
              param_4[1] = *plVar1;
              param_4[2] = *(longlong *)(lVar3 + lVar12);
              param_4[3] = *(longlong *)(lVar3 + 8 + lVar12);
            }
          }
        }
        else {
          FUN_1800e7450(param_1,iVar2,(int)*(undefined8 *)(lVar3 + lVar12),
                        *(ulonglong *)(lVar3 + 8 + lVar12));
        }
        uVar13 = *(uint *)(lVar3 + 0x1c + lVar12);
        *(undefined4 *)(lVar3 + 0x18 + lVar12) = 0;
        if ((uVar13 == 0xffffffff) || (*(int *)(*plVar4 + 0x18 + (ulonglong)uVar13 * 0x20) == 0)) {
          if (uVar18 != 0xffffffff) {
            *(uint *)((longlong)plVar4 + 0x14) = uVar18;
          }
        }
        else {
          if (uVar18 == 0xffffffff) {
            *(uint *)(plVar4 + 2) = uVar13;
          }
          else {
            *(uint *)(*plVar4 + 0x1c + (ulonglong)uVar18 * 0x20) = uVar13;
          }
          *(undefined4 *)(lVar3 + 0x1c + lVar12) =
               *(undefined4 *)
                (*plVar4 + 0x1c + (ulonglong)*(uint *)((longlong)plVar4 + 0x14) * 0x20);
          *(uint *)(*plVar4 + 0x1c + (ulonglong)*(uint *)((longlong)plVar4 + 0x14) * 0x20) = uVar8;
        }
      }
      iVar17 = iVar17 + -1;
      uVar8 = uVar13;
    }
    uVar8 = *(uint *)(param_1 + 0x80);
    uVar14 = (ulonglong)((uint)uVar14 + 1);
  } while( true );
}

