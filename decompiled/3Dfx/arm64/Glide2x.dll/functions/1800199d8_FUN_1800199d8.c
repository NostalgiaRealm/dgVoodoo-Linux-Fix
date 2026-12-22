/*
 * FUN_1800199d8 at 1800199d8
 * bool __cdecl FUN_1800199d8(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 1800199d8-180019d5b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800199d8(longlong param_1,byte param_2,byte param_3)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  longlong local_70;
  undefined8 *local_68;
  
  bVar4 = *(byte *)(param_1 + 0x3170);
  bVar5 = *(byte *)(param_1 + 0x32db) | param_2;
  *(byte *)(param_1 + 0x32db) = bVar5;
  if ((bVar4 != 0) || (bVar1 = true, bVar5 != 0)) {
    lVar11 = *(longlong *)(param_1 + 0x31d8);
    iVar10 = 1;
    if (bVar4 != 0) {
      iVar10 = 2;
    }
    FUN_180043bb8(lVar11,&local_70,iVar10,
                  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78));
    lVar12 = local_70;
    if (local_68 == (undefined8 *)0x0) {
      lVar12 = 0;
LAB_180019b1c:
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
      uVar14 = *(ulonglong *)(lVar13 + 0xb80);
      if (uVar14 < *(ulonglong *)(lVar13 + 0xb78)) {
        FUN_180042248(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540),uVar14);
        lVar12 = FUN_180019608(param_1,lVar11,(undefined8 *)(param_1 + 0x2bf0),0x580,bVar4);
      }
    }
    else {
      if (bVar4 != 0) {
        thunk_FUN_180001270(local_68,(undefined8 *)(param_1 + 0x2bf0),0x580);
      }
      if (*(int *)(lVar11 + 0x34) != 0) {
        *(undefined4 *)(lVar11 + 0x34) = 0;
      }
      if (lVar12 == 0) goto LAB_180019b1c;
    }
    bVar6 = lVar12 == 0;
    bVar1 = !bVar6;
    *(byte *)(param_1 + 0x3170) = *(byte *)(param_1 + 0x3170) & bVar6;
    *(byte *)(param_1 + 0x32db) = *(byte *)(param_1 + 0x32db) & bVar6;
    if (lVar12 != 0) {
      FUN_18004a438(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),0,lVar12);
    }
  }
  if ((param_2 & 1) != 0) {
    lVar11 = (**(code **)(**(longlong **)(param_1 + 0x31e0) + 0x58))();
    FUN_18004a438(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),1,lVar11);
  }
  if (((param_3 & 1) == 0) && (bVar6 = true, (param_2 & 1) == 0)) goto LAB_180019d34;
  bVar4 = *(byte *)(param_1 + 0x32dc) | param_2;
  *(byte *)(param_1 + 0x32dc) = bVar4;
  if (*(char *)(param_1 + 0x3172) == '\0') {
    bVar6 = true;
    if (bVar4 != 0) {
      lVar11 = 0x32e0;
      lVar12 = param_1;
      goto LAB_180019bc0;
    }
  }
  else {
    uVar14 = 0;
    uVar9 = 0;
    if (*(int *)(param_1 + 0xe8) != 0) {
      do {
        *(float *)(param_1 + 0x32e0 + uVar14 * 4) =
             (float)*(byte *)(param_1 + 0x29d0 + uVar14) / 255.0;
        uVar9 = *(uint *)(param_1 + 0xe8);
        uVar2 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar2;
      } while (uVar2 < uVar9);
    }
    lVar12 = 0x32e0;
    *(float *)(param_1 + (ulonglong)uVar9 * 4 + 0x32e0) =
         (float)*(byte *)(param_1 + (ulonglong)(uVar9 - 1) + 0x29d0) / 255.0;
    lVar11 = param_1;
LAB_180019bc0:
    bVar4 = *(byte *)(param_1 + 0x3172);
    lVar13 = *(longlong *)(param_1 + 0x31f8);
    uVar14 = (ulonglong)(*(int *)(param_1 + 0xe8) * 4 + 4);
    iVar10 = 1;
    if (bVar4 != 0) {
      iVar10 = 2;
    }
    FUN_180043bb8(lVar13,&local_70,iVar10,
                  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0xb78));
    if (local_68 == (undefined8 *)0x0) {
      local_70 = 0;
LAB_180019c30:
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
      uVar3 = *(ulonglong *)(lVar8 + 0xb80);
      if (uVar3 < *(ulonglong *)(lVar8 + 0xb78)) {
        FUN_180042248(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1540),uVar3);
        local_70 = FUN_180019608(param_1,lVar13,(undefined8 *)(lVar12 + lVar11),uVar14,bVar4);
      }
    }
    else {
      if (bVar4 != 0) {
        thunk_FUN_180001270(local_68,(undefined8 *)(lVar12 + lVar11),uVar14);
      }
      if (*(int *)(lVar13 + 0x34) != 0) {
        *(undefined4 *)(lVar13 + 0x34) = 0;
      }
      if (local_70 == 0) goto LAB_180019c30;
    }
    bVar7 = local_70 == 0;
    bVar6 = !bVar7;
    *(byte *)(param_1 + 0x3172) = *(byte *)(param_1 + 0x3172) & bVar7;
    *(byte *)(param_1 + 0x32dc) = *(byte *)(param_1 + 0x32dc) & bVar7;
    if (local_70 == 0) goto LAB_180019d34;
    FUN_18004a500(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),5,local_70);
  }
  FUN_180049cc0(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x31e8),0,1,0x80);
  FUN_180049cc0(*(ulonglong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x31f0),0,1,0x80);
  lVar11 = (**(code **)(**(longlong **)(param_1 + 0x31e8) + 0x58))();
  FUN_18004a500(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),3,lVar11);
  lVar11 = (**(code **)(**(longlong **)(param_1 + 0x31f0) + 0x58))();
  FUN_18004a500(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),4,lVar11);
LAB_180019d34:
  return bVar1 && bVar6;
}

