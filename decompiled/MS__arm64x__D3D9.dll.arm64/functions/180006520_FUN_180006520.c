/*
 * FUN_180006520 at 180006520
 * undefined FUN_180006520(void)
 * Address ranges: 180006520-1800067db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180006520(longlong param_1,ulonglong param_2,longlong *param_3,longlong *param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  longlong lVar13;
  uint uVar14;
  
  uVar5 = param_2 & 0xffffffff;
  if (param_3 == (longlong *)0x0) {
    bVar12 = 0;
    if (param_4 == (longlong *)0x0) {
      param_4 = (longlong *)0x0;
      lVar13 = 0;
      iVar8 = 0;
      goto LAB_1800065dc;
    }
    lVar13 = param_4[0x1c];
    iVar8 = (int)param_4[0x1f];
    iVar10 = (int)param_4[0x20];
    lVar7 = 0;
    bVar12 = 0;
    if (param_4[3] != 0) {
      lVar7 = param_4[3] + -0x6838;
    }
  }
  else {
    lVar13 = param_3[0xb];
    iVar10 = *(int *)((longlong)param_3 + 0x7c);
    lVar7 = 0;
    if (param_3[3] != 0) {
      lVar7 = param_3[3] + -0x6838;
    }
    iVar8 = *(int *)((longlong)param_3 + 0x74);
    param_4 = param_3;
    bVar12 = (byte)(int)param_3[0xe] & 1;
  }
  if (((iVar10 == 3) || (((iVar10 == 2 && (*(int *)(param_1 + 0xe68) != 3)) || (lVar7 != 0)))) &&
     (lVar7 != param_1)) {
    return;
  }
LAB_1800065dc:
  if (*(char *)(param_1 + 0x40c) == '\0') {
    lVar7 = param_1 + uVar5 * 8;
    if (param_4 != *(longlong **)(lVar7 + 0x1338)) {
      bVar2 = param_4 == (longlong *)0x0;
      uVar14 = (uint)param_2;
      if (bVar2) {
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                  (*(longlong **)(param_1 + 0x28),uVar5,0,0,0,0,0,0);
        uVar11 = 1 << (ulonglong)(uVar14 & 0x1f);
      }
      else {
        (**(code **)(*param_4 + 8))(param_4);
        uVar11 = 1 << (ulonglong)(uVar14 & 0x1f);
        *(uint *)(param_4 + 7) = *(uint *)(param_4 + 7) | uVar11;
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0xd8))
                  (*(longlong **)(param_1 + 0x28),param_2 & 0xffffffff,0,lVar13,0,0,0,0);
      }
      bVar1 = iVar8 - 0x28U < 2;
      iVar8 = 1;
      lVar13 = *(longlong *)(lVar7 + 0x1338);
      if (lVar13 != 0) {
        *(uint *)(lVar13 + 0x38) = *(uint *)(lVar13 + 0x38) & (uVar11 ^ 0xffffffff);
        (**(code **)(**(longlong **)(lVar7 + 0x1338) + 0x10))();
      }
      *(longlong **)(param_1 + uVar5 * 8 + 0x1338) = param_4;
      *(uint *)(param_1 + 0xd14) =
           (uint)((param_4 != (longlong *)0x0) != (bool)*(char *)(param_1 + uVar5 + 0xcc0)) <<
           (ulonglong)(uVar14 & 0x1f) | *(uint *)(param_1 + 0xd14);
      *(bool *)(param_1 + uVar5 + 0xcc0) = param_4 != (longlong *)0x0;
      uVar3 = *(uint *)(param_1 + 0x67f4) & (uVar11 ^ 0xffffffff);
      if (!bVar2 && bVar1) {
        uVar3 = *(uint *)(param_1 + 0x67f4) | uVar11;
      }
      uVar4 = *(uint *)(param_1 + 0x67f8) & (uVar11 ^ 0xffffffff);
      if (!bVar2 && bVar1) {
        uVar4 = *(uint *)(param_1 + 0x67f8) | uVar11;
      }
      *(uint *)(param_1 + 0x67f4) = uVar3;
      *(uint *)(param_1 + 0x67f8) = uVar4;
      *(byte *)(param_1 + 0xd10) = *(byte *)(param_1 + 0xd10) | bVar12;
      *(undefined1 *)(param_1 + uVar5 + 0xcd0) = 0;
      lVar7 = *(longlong *)(param_1 + uVar5 * 8 + 0x1338);
      if ((lVar7 == 0) || (*(char *)(lVar7 + 0x3e) == '\0')) {
        iVar8 = 0;
      }
      *(uint *)(param_1 + 0xd18) =
           iVar8 << (ulonglong)(uVar14 & 0x1f) | *(uint *)(param_1 + 0xd18) & (uVar11 ^ 0xffffffff);
    }
  }
  else {
    if (param_4 != (longlong *)0x0) {
      (**(code **)(*param_4 + 8))(param_4);
    }
    lVar13 = *(longlong *)
              (*(longlong *)(param_1 + 0x3f8) + (ulonglong)*(uint *)(param_1 + 0x408) * 8);
    lVar7 = lVar13 + uVar5 * 8;
    plVar6 = *(longlong **)(lVar7 + 0x5310);
    if (plVar6 != (longlong *)0x0) {
      (**(code **)(*plVar6 + 0x10))();
    }
    *(longlong **)(lVar7 + 0x5310) = param_4;
    uVar9 = uVar5 >> 3 & 7;
    lVar13 = lVar13 + ((uVar5 >> 6) + 0x159b) * 8;
    *(byte *)(lVar13 + uVar9) = *(byte *)(lVar13 + uVar9) | (byte)(1 << (param_2 & 7));
  }
  return;
}

