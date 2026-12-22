/*
 * FUN_1800461b0 at 1800461b0
 * undefined __fastcall FUN_1800461b0(longlong param_1, char param_2)
 * Address ranges: 1800461b0-180046511
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800461b0(longlong param_1,char param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  longlong *plVar4;
  char cVar5;
  char cVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  uint uVar12;
  uint uVar13;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  ulonglong uVar14;
  ulonglong uVar15;
  
  if (*(char *)(param_1 + 0xf68b) == '\0') goto LAB_180046452;
  if (*(char *)(param_1 + 0x7662) == '\0') {
    if ((*(longlong **)(param_1 + 0xfce0) == (longlong *)0x0) ||
       (cVar5 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x88))(), cVar5 == '\0')) {
      local_68 = *(undefined8 *)(param_1 + 0x7e4);
      uStack_60 = *(undefined8 *)(param_1 + 0x7ec);
      local_38 = *(undefined4 *)(param_1 + 0x814);
      local_58 = *(undefined4 *)(param_1 + 0x7f4);
      uStack_54 = *(undefined4 *)(param_1 + 0x7f8);
      uStack_50 = *(undefined4 *)(param_1 + 0x7fc);
      uStack_4c = *(undefined4 *)(param_1 + 0x800);
      local_48 = *(undefined4 *)(param_1 + 0x804);
      uStack_44 = *(undefined4 *)(param_1 + 0x808);
      uStack_40 = *(undefined4 *)(param_1 + 0x80c);
      uStack_3c = *(undefined4 *)(param_1 + 0x810);
    }
    else if (*(char *)(param_1 + 0x766b) == '\0') {
      local_68 = *(undefined8 *)(param_1 + 0x7b0);
      uStack_60 = *(undefined8 *)(param_1 + 0x7b8);
      local_38 = *(undefined4 *)(param_1 + 0x7e0);
      local_58 = *(undefined4 *)(param_1 + 0x7c0);
      uStack_54 = *(undefined4 *)(param_1 + 0x7c4);
      uStack_50 = *(undefined4 *)(param_1 + 0x7c8);
      uStack_4c = *(undefined4 *)(param_1 + 0x7cc);
      local_48 = *(undefined4 *)(param_1 + 2000);
      uStack_44 = *(undefined4 *)(param_1 + 0x7d4);
      uStack_40 = *(undefined4 *)(param_1 + 0x7d8);
      uStack_3c = *(undefined4 *)(param_1 + 0x7dc);
    }
    else {
      local_68 = *(undefined8 *)(param_1 + 0xb80);
      uStack_60 = *(undefined8 *)(param_1 + 0xb88);
      local_38 = *(undefined4 *)(param_1 + 0xbb0);
      local_58 = *(undefined4 *)(param_1 + 0xb90);
      uStack_54 = *(undefined4 *)(param_1 + 0xb94);
      uStack_50 = *(undefined4 *)(param_1 + 0xb98);
      uStack_4c = *(undefined4 *)(param_1 + 0xb9c);
      local_48 = *(undefined4 *)(param_1 + 0xba0);
      uStack_44 = *(undefined4 *)(param_1 + 0xba4);
      uStack_40 = *(undefined4 *)(param_1 + 0xba8);
      uStack_3c = *(undefined4 *)(param_1 + 0xbac);
    }
    iVar2 = (int)local_68;
    if (*(longlong *)(param_1 + 0xfce0) == 0) {
      iVar2 = 0;
    }
    local_68 = CONCAT44(local_68._4_4_,iVar2);
  }
  else {
    local_68 = *(undefined8 *)(param_1 + 0xbb4);
    uStack_60 = *(undefined8 *)(param_1 + 0xbbc);
    local_38 = *(undefined4 *)(param_1 + 0xbe4);
    local_58 = *(undefined4 *)(param_1 + 0xbc4);
    uStack_54 = *(undefined4 *)(param_1 + 0xbc8);
    uStack_50 = *(undefined4 *)(param_1 + 0xbcc);
    uStack_4c = *(undefined4 *)(param_1 + 0xbd0);
    local_48 = *(undefined4 *)(param_1 + 0xbd4);
    uStack_44 = *(undefined4 *)(param_1 + 0xbd8);
    uStack_40 = *(undefined4 *)(param_1 + 0xbdc);
    uStack_3c = *(undefined4 *)(param_1 + 0xbe0);
  }
  piVar3 = *(int **)(param_1 + 0xf938);
  if ((piVar3 != (int *)0x0) &&
     (plVar4 = *(longlong **)(param_1 + 0xfce0), plVar4 != (longlong *)0x0)) {
    if ((*piVar3 == 0) || (piVar3[1] == 0)) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\x01';
    }
    if ((*(int *)(param_1 + 0x7b0) == 0) || (*(int *)(param_1 + 0x7b4) == 0)) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x01';
    }
    puVar16 = &DAT_00000007;
    if (cVar5 != cVar6) {
      uVar7 = (**(code **)(*plVar4 + 0x108))(plVar4);
      uVar17 = *(uint *)(param_1 + 0xfa10);
      uVar10 = 0;
      if (uVar17 == 0) {
LAB_18004636d:
        puVar8 = &DAT_00000007;
      }
      else {
        lVar9 = *(longlong *)(param_1 + 0xfa08);
        uVar18 = uVar17;
        do {
          uVar12 = uVar18 + (int)uVar10 >> 1;
          uVar14 = (ulonglong)uVar12;
          uVar15 = *(ulonglong *)(lVar9 + uVar14 * 0x18);
          if (uVar15 <= uVar7) {
            if (uVar7 <= uVar15) break;
            uVar14 = (ulonglong)(uVar12 + 1);
            uVar10 = uVar14;
            uVar12 = uVar18;
          }
          uVar18 = uVar12;
        } while (uVar18 != (uint)uVar10);
        if (((uint)uVar14 == uVar17) || (*(ulonglong *)(lVar9 + uVar14 * 0x18) != uVar7))
        goto LAB_18004636d;
        puVar8 = (undefined1 *)(lVar9 + 0x17 + uVar14 * 0x18);
      }
      *puVar8 = 1;
      *(undefined1 *)(param_1 + 0x1018b) = 1;
    }
    lVar9 = 0xb8c;
    if (*(char *)(param_1 + 0x766b) == '\0') {
      lVar9 = 0x7bc;
    }
    if ((*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0) != (*(int *)(param_1 + lVar9) != 0))
    {
      uVar10 = (**(code **)(**(longlong **)(param_1 + 0xfce0) + 0x108))();
      uVar17 = *(uint *)(param_1 + 0xfa10);
      uVar18 = 0;
      if (uVar17 != 0) {
        lVar9 = *(longlong *)(param_1 + 0xfa08);
        uVar12 = uVar17;
        do {
          uVar13 = uVar12 + uVar18 >> 1;
          uVar15 = (ulonglong)uVar13;
          uVar7 = *(ulonglong *)(lVar9 + uVar15 * 0x18);
          if (uVar7 <= uVar10) {
            if (uVar10 <= uVar7) break;
            uVar18 = uVar13 + 1;
            uVar15 = (ulonglong)uVar18;
            uVar13 = uVar12;
          }
          uVar12 = uVar13;
        } while (uVar12 != uVar18);
        if (((uint)uVar15 != uVar17) && (*(ulonglong *)(lVar9 + uVar15 * 0x18) == uVar10)) {
          puVar16 = (undefined1 *)(lVar9 + 0x17 + uVar15 * 0x18);
        }
      }
      *puVar16 = 1;
      *(undefined1 *)(param_1 + 0x1018b) = 1;
    }
  }
  uVar11 = FUN_18004bd20((longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x19a0),(int *)&local_68);
  *(undefined8 *)(param_1 + 0xf938) = uVar11;
  *(undefined1 *)(param_1 + 0x10189) = 1;
  *(undefined1 *)(param_1 + 0xf6c4) = 1;
LAB_180046452:
  if ((*(char *)(param_1 + 0xf68b) != '\0') || (param_2 != '\0')) {
    if ((*(longlong *)(param_1 + 0xf938) == 0) ||
       (*(int *)(*(longlong *)(param_1 + 0xf938) + 0xc) != 0)) {
      bVar1 = *(byte *)(param_1 + 0x75a0 + (ulonglong)(*(char *)(param_1 + 0x7662) != '\0'));
      lVar9 = *(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548);
      if ((uint)bVar1 != *(uint *)(lVar9 + 0x670)) {
        iVar2 = *(int *)(lVar9 + 0x67c);
        *(int *)(lVar9 + 0x67c) = iVar2 + 1;
        if (((iVar2 == 0) && (*(longlong *)(lVar9 + 0xb10) != 0)) &&
           (uVar10 = 0, *(int *)(lVar9 + 0xba8) != 0)) {
          do {
            (**(code **)**(undefined8 **)(*(longlong *)(lVar9 + 0xba0) + uVar10 * 8))();
            uVar17 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar17;
          } while (uVar17 < *(uint *)(lVar9 + 0xba8));
        }
        (**(code **)(**(longlong **)(lVar9 + 0x688) + 0xc0))
                  (*(longlong **)(lVar9 + 0x688),(uint)bVar1);
        *(uint *)(lVar9 + 0x670) = (uint)bVar1;
      }
    }
    *(undefined1 *)(param_1 + 0xf68b) = 0;
  }
  return;
}

