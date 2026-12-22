/*
 * FUN_18004baa0 at 18004baa0
 * undefined8 __fastcall FUN_18004baa0(longlong * param_1, int * param_2)
 * Address ranges: 18004baa0-18004bd14
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_18004baa0(longlong *param_1,int *param_2)

{
  uint uVar1;
  LPVOID pvVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  
  uVar5 = FUN_1800e4868(param_1,param_2);
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  uVar9 = 0;
  uVar11 = 0;
  if (uVar1 != 0) {
    uVar12 = uVar1;
    do {
      uVar11 = uVar12 + uVar9 >> 1;
      uVar13 = *(ulonglong *)(*param_1 + (ulonglong)uVar11 * 0x158);
      uVar3 = uVar11;
      if (uVar13 <= uVar5) {
        if (uVar5 <= uVar13) break;
        uVar9 = uVar11 + 1;
        uVar3 = uVar12;
        uVar11 = uVar9;
      }
      uVar12 = uVar3;
    } while (uVar12 != uVar9);
  }
  uVar13 = (ulonglong)uVar11;
  if (uVar11 != uVar1) {
    lVar6 = *param_1;
    lVar10 = uVar13 * 0x158;
    if (*(ulonglong *)(lVar10 + lVar6) == uVar5) {
      if (((((*param_2 != *(int *)(lVar10 + 8 + lVar6)) ||
            (param_2[1] != *(int *)(lVar10 + 0xc + lVar6))) ||
           (iVar4 = FUN_1800fa668((byte *)(param_2 + 2),(byte *)(lVar6 + 0x10 + lVar10),0x28),
           iVar4 != 0)) ||
          ((iVar4 = FUN_1800fa668((byte *)(param_2 + 0xc),(byte *)(lVar6 + 0x38 + lVar10),0x28),
           iVar4 != 0 ||
           (iVar4 = FUN_1800fa668((byte *)(param_2 + 0x16),(byte *)(lVar6 + 0x60 + lVar10),0x28),
           iVar4 != 0)))) ||
         (iVar4 = FUN_1800fa668((byte *)(param_2 + 0x20),(byte *)(lVar6 + 0x88 + lVar10),0x28),
         iVar4 != 0)) {
        pvVar2 = *(LPVOID *)(lVar10 + 0x150 + lVar6);
        FUN_1800e5904((longlong *)param_1[2],(longlong)pvVar2);
        FUN_1800f9cf0(pvVar2);
        FUN_18004bfa0(param_1,(ulonglong)uVar11,uVar5,(undefined8 *)param_2);
      }
      goto LAB_18004bce4;
    }
  }
  if ((uVar1 == *(uint *)(param_1 + 1)) &&
     (lVar6 = thunk_FUN_1800f9ccc((ulonglong)(*(uint *)(param_1 + 1) * 2) * 0x158), lVar6 != 0)) {
    uVar9 = 0;
    if ((int)param_1[1] != 0) {
      do {
        FUN_1800fa6b0((undefined8 *)((ulonglong)uVar9 * 0x158 + lVar6),
                      (undefined8 *)((ulonglong)uVar9 * 0x158 + *param_1),0x158);
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(param_1 + 1));
    }
    FUN_1800f9cf0((LPVOID)*param_1);
    *(int *)(param_1 + 1) = (int)param_1[1] << 1;
    *param_1 = lVar6;
  }
  uVar9 = *(uint *)((longlong)param_1 + 0xc);
  while (uVar11 < uVar9) {
    uVar7 = (ulonglong)uVar9;
    uVar9 = uVar9 - 1;
    FUN_1800fa6b0((undefined8 *)(uVar7 * 0x158 + *param_1),
                  (undefined8 *)((ulonglong)uVar9 * 0x158 + *param_1),0x158);
  }
  lVar6 = uVar13 * 0x158;
  *(ulonglong *)(lVar6 + *param_1) = uVar5;
  FUN_1800fa6b0((undefined8 *)(*param_1 + 8 + lVar6),(undefined8 *)param_2,0x148);
  puVar8 = (undefined8 *)FUN_1800f9ccc(0x148);
  if (puVar8 != (undefined8 *)0x0) {
    FUN_1800fa6b0(puVar8,(undefined8 *)param_2,0x148);
  }
  *(undefined8 **)(lVar6 + 0x150 + *param_1) = puVar8;
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
LAB_18004bce4:
  return *(undefined8 *)(uVar13 * 0x158 + 0x150 + *param_1);
}

