/*
 * FUN_18000dd58 at 18000dd58
 * bool __cdecl FUN_18000dd58(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 18000dd58-18000e0db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000dd58(longlong param_1,byte param_2,byte param_3)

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
  
  bVar4 = *(byte *)(param_1 + 0x32f0);
  bVar5 = *(byte *)(param_1 + 0x345b) | param_2;
  *(byte *)(param_1 + 0x345b) = bVar5;
  if ((bVar4 != 0) || (bVar1 = true, bVar5 != 0)) {
    lVar11 = *(longlong *)(param_1 + 0x3358);
    iVar10 = 1;
    if (bVar4 != 0) {
      iVar10 = 2;
    }
    FUN_1800471e8(lVar11,&local_70,iVar10,
                  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb78));
    lVar12 = local_70;
    if (local_68 == (undefined8 *)0x0) {
      lVar12 = 0;
LAB_18000de9c:
      lVar13 = *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
      uVar14 = *(ulonglong *)(lVar13 + 0xb80);
      if (uVar14 < *(ulonglong *)(lVar13 + 0xb78)) {
        FUN_180045878(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540),uVar14);
        lVar12 = FUN_18000d988(param_1,lVar11,(undefined8 *)(param_1 + 0x2c90),0x660,bVar4);
      }
    }
    else {
      if (bVar4 != 0) {
        thunk_FUN_180001130(local_68,(undefined8 *)(param_1 + 0x2c90),0x660);
      }
      if (*(int *)(lVar11 + 0x34) != 0) {
        *(undefined4 *)(lVar11 + 0x34) = 0;
      }
      if (lVar12 == 0) goto LAB_18000de9c;
    }
    bVar6 = lVar12 == 0;
    bVar1 = !bVar6;
    *(byte *)(param_1 + 0x32f0) = *(byte *)(param_1 + 0x32f0) & bVar6;
    *(byte *)(param_1 + 0x345b) = *(byte *)(param_1 + 0x345b) & bVar6;
    if (lVar12 != 0) {
      FUN_18004da68(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),0,lVar12);
    }
  }
  if ((param_2 & 1) != 0) {
    lVar11 = (**(code **)(**(longlong **)(param_1 + 0x3360) + 0x58))();
    FUN_18004da68(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),1,lVar11);
  }
  if (((param_3 & 1) == 0) && (bVar6 = true, (param_2 & 1) == 0)) goto LAB_18000e0b4;
  bVar4 = *(byte *)(param_1 + 0x345c) | param_2;
  *(byte *)(param_1 + 0x345c) = bVar4;
  if (*(char *)(param_1 + 0x32f2) == '\0') {
    bVar6 = true;
    if (bVar4 != 0) {
      lVar11 = 0x3460;
      lVar12 = param_1;
      goto LAB_18000df40;
    }
  }
  else {
    uVar14 = 0;
    uVar9 = 0;
    if (*(int *)(param_1 + 0xe8) != 0) {
      do {
        *(float *)(param_1 + 0x3460 + uVar14 * 4) =
             (float)*(byte *)(param_1 + 0x2a68 + uVar14) / 255.0;
        uVar9 = *(uint *)(param_1 + 0xe8);
        uVar2 = (int)uVar14 + 1;
        uVar14 = (ulonglong)uVar2;
      } while (uVar2 < uVar9);
    }
    lVar12 = 0x3460;
    *(float *)(param_1 + (ulonglong)uVar9 * 4 + 0x3460) =
         (float)*(byte *)(param_1 + (ulonglong)(uVar9 - 1) + 0x2a68) / 255.0;
    lVar11 = param_1;
LAB_18000df40:
    bVar4 = *(byte *)(param_1 + 0x32f2);
    lVar13 = *(longlong *)(param_1 + 0x3378);
    uVar14 = (ulonglong)(*(int *)(param_1 + 0xe8) * 4 + 4);
    iVar10 = 1;
    if (bVar4 != 0) {
      iVar10 = 2;
    }
    FUN_1800471e8(lVar13,&local_70,iVar10,
                  *(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540) + 0x18),
                  *(undefined8 *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0xb78));
    if (local_68 == (undefined8 *)0x0) {
      local_70 = 0;
LAB_18000dfb0:
      lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
      uVar3 = *(ulonglong *)(lVar8 + 0xb80);
      if (uVar3 < *(ulonglong *)(lVar8 + 0xb78)) {
        FUN_180045878(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1540),uVar3);
        local_70 = FUN_18000d988(param_1,lVar13,(undefined8 *)(lVar12 + lVar11),uVar14,bVar4);
      }
    }
    else {
      if (bVar4 != 0) {
        thunk_FUN_180001130(local_68,(undefined8 *)(lVar12 + lVar11),uVar14);
      }
      if (*(int *)(lVar13 + 0x34) != 0) {
        *(undefined4 *)(lVar13 + 0x34) = 0;
      }
      if (local_70 == 0) goto LAB_18000dfb0;
    }
    bVar7 = local_70 == 0;
    bVar6 = !bVar7;
    *(byte *)(param_1 + 0x32f2) = *(byte *)(param_1 + 0x32f2) & bVar7;
    *(byte *)(param_1 + 0x345c) = *(byte *)(param_1 + 0x345c) & bVar7;
    if (local_70 == 0) goto LAB_18000e0b4;
    FUN_18004db30(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),5,local_70);
  }
  FUN_18004d2f0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                *(ulonglong *)(param_1 + 0x3368),0,1,0x80);
  FUN_18004d2f0(*(ulonglong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                *(ulonglong *)(param_1 + 0x3370),0,1,0x80);
  lVar11 = (**(code **)(**(longlong **)(param_1 + 0x3368) + 0x58))();
  FUN_18004db30(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),3,lVar11);
  lVar11 = (**(code **)(**(longlong **)(param_1 + 0x3370) + 0x58))();
  FUN_18004db30(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),4,lVar11);
LAB_18000e0b4:
  return bVar1 && bVar6;
}

