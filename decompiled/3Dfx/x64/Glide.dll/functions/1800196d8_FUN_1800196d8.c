/*
 * FUN_1800196d8 at 1800196d8
 * undefined8 __fastcall FUN_1800196d8(longlong param_1, byte param_2, char param_3)
 * Address ranges: 1800196d8-18001994b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800196d8(longlong param_1,byte param_2,char param_3)

{
  uint uVar1;
  byte bVar2;
  undefined8 in_RAX;
  undefined7 uVar4;
  longlong lVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  undefined1 uVar5;
  ulonglong uVar6;
  bool bVar7;
  bool bVar8;
  
  uVar4 = (undefined7)((ulonglong)in_RAX >> 8);
  bVar2 = param_2 | *(byte *)(param_1 + 0x32db);
  *(byte *)(param_1 + 0x32db) = bVar2;
  uVar5 = 1;
  if ((*(byte *)(param_1 + 0x3170) != 0) || (bVar7 = true, bVar2 != 0)) {
    lVar3 = FUN_180018f34(param_1,*(longlong *)(param_1 + 0x31d8),(undefined8 *)(param_1 + 0x2bf0),
                          0x580,*(byte *)(param_1 + 0x3170));
    bVar7 = lVar3 != 0;
    uVar4 = (undefined7)((ulonglong)lVar3 >> 8);
    *(byte *)(param_1 + 0x3170) = *(byte *)(param_1 + 0x3170) & lVar3 == 0;
    *(byte *)(param_1 + 0x32db) = *(byte *)(param_1 + 0x32db) & lVar3 == 0;
    if (lVar3 != 0) {
      FUN_1800474e4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),0,lVar3);
      uVar4 = extraout_var;
    }
  }
  if (param_2 != 0) {
    lVar3 = (**(code **)(**(longlong **)(param_1 + 0x31e0) + 0x58))();
    FUN_1800474e4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),1,lVar3);
    uVar4 = extraout_var_00;
  }
  if ((param_3 == '\0') && (bVar8 = true, param_2 == 0)) goto LAB_180019931;
  bVar2 = param_2 | *(byte *)(param_1 + 0x32dc);
  *(byte *)(param_1 + 0x32dc) = bVar2;
  if (*(char *)(param_1 + 0x3172) == '\0') {
    bVar8 = true;
    if (bVar2 != 0) goto LAB_180019820;
  }
  else {
    uVar6 = 0;
    while( true ) {
      uVar1 = *(uint *)(param_1 + 0xe8);
      if (uVar1 <= (uint)uVar6) break;
      *(float *)(param_1 + 0x32e0 + uVar6 * 4) = (float)*(byte *)(param_1 + 0x29d0 + uVar6) / 255.0;
      uVar6 = (ulonglong)((uint)uVar6 + 1);
    }
    *(float *)(param_1 + 0x32e0 + (ulonglong)uVar1 * 4) =
         (float)*(byte *)((ulonglong)(uVar1 - 1) + 0x29d0 + param_1) / 255.0;
LAB_180019820:
    lVar3 = FUN_180018f34(param_1,*(longlong *)(param_1 + 0x31f8),(undefined8 *)(param_1 + 0x32e0),
                          *(int *)(param_1 + 0xe8) * 4 + 4,*(byte *)(param_1 + 0x3172));
    bVar8 = lVar3 != 0;
    uVar4 = (undefined7)((ulonglong)lVar3 >> 8);
    *(byte *)(param_1 + 0x3172) = *(byte *)(param_1 + 0x3172) & lVar3 == 0;
    *(byte *)(param_1 + 0x32dc) = *(byte *)(param_1 + 0x32dc) & lVar3 == 0;
    if ((lVar3 == 0) ||
       (FUN_18004756c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),5,lVar3),
       uVar4 = extraout_var_01, lVar3 == 0)) goto LAB_180019931;
  }
  FUN_180046dd4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x31e8),0,1,0x80);
  FUN_180046dd4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                *(ulonglong *)(param_1 + 0x31f0),0,1,0x80);
  lVar3 = (**(code **)(**(longlong **)(param_1 + 0x31e8) + 0x58))();
  FUN_18004756c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),3,lVar3);
  lVar3 = (**(code **)(**(longlong **)(param_1 + 0x31f0) + 0x58))();
  FUN_18004756c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),4,lVar3);
  uVar4 = extraout_var_02;
LAB_180019931:
  if ((!bVar7) || (!bVar8)) {
    uVar5 = 0;
  }
  return CONCAT71(uVar4,uVar5);
}

