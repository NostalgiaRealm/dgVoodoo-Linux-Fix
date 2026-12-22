/*
 * FUN_101524d0 at 101524d0
 * undefined FUN_101524d0(void)
 * Address ranges: 101524d0-10152a7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_101524d0(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  ulonglong *puVar10;
  undefined4 uVar11;
  ulonglong uVar12;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_900;
  int local_8fc;
  uint local_8f8;
  uint local_8f4;
  undefined **local_8f0;
  undefined4 uStack_8ec;
  undefined1 local_8e8;
  undefined **local_8e0;
  undefined4 uStack_8dc;
  undefined1 local_8d8;
  undefined1 auStack_8d0 [112];
  ulonglong local_860;
  undefined8 uStack_858;
  undefined8 uStack_850;
  undefined8 uStack_848;
  undefined8 local_840;
  undefined1 auStack_460 [528];
  undefined1 auStack_250 [528];
  
  iVar5 = FUN_10151488();
  puVar1 = (uint *)(iVar5 + 0x330);
  iVar6 = (*(code *)PTR_FUN_10191218)(*puVar1);
  bVar3 = iVar6 == 1;
  if (iVar6 == 1) {
    local_8fc = 0;
    (*(code *)PTR_FUN_10191204)(*puVar1,&local_8fc);
    bVar3 = local_8fc == *(int *)(iVar5 + 0x334);
  }
  if ((*puVar1 == 0) || (bVar3)) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_10152430(iVar5,1);
    uVar7 = uVar7 & 0xff;
  }
  local_900 = 0;
  (*(code *)PTR_FUN_10191204)(param_4,&local_900);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  switch(param_2) {
  case 0x401:
    if ((*puVar1 == 0) && (param_4 != 0)) {
      if ((uVar7 == 0) &&
         (iVar6 = (*(code *)PTR_FUN_10191064)(iVar5 + 0x338,iVar5 + 0x33c,0,0), iVar6 != 0)) {
        *puVar1 = param_4;
        *(int *)(iVar5 + 0x334) = local_900;
        FUN_10156540(iVar5 + 0x54c,iVar5 + 0x764,0x20c);
        FUN_10156540(iVar5 + 0x340,iVar5 + 0x764,0x20c);
        *(undefined1 *)(iVar5 + 0x759) = 0;
      }
      uVar7 = uVar7 ^ 1;
      goto LAB_10152a50;
    }
    break;
  case 0x402:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      FUN_10152430(iVar5,param_3 == 0);
      goto LAB_10152670;
    }
    break;
  case 0x403:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      uVar8 = (*(code *)PTR_FUN_101910e0)(0x40,0,param_3);
      local_8f8 = 0;
      uVar11 = *(undefined4 *)(iVar5 + 0x338);
      uVar9 = (*(code *)PTR_FUN_10191084)();
      (*(code *)PTR_FUN_10191074)(uVar9,uVar11,uVar8,&local_8f8,0,0,2);
      (*(code *)PTR_FUN_1019104c)(uVar8);
      uVar7 = local_8f8;
      goto LAB_10152a50;
    }
    break;
  case 0x404:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      uVar8 = (*(code *)PTR_FUN_101910e0)(0x40,0,param_3);
      local_8f4 = 0;
      uVar11 = *(undefined4 *)(iVar5 + 0x33c);
      uVar9 = (*(code *)PTR_FUN_10191084)();
      (*(code *)PTR_FUN_10191074)(uVar9,uVar11,uVar8,&local_8f4,0,0,2);
      (*(code *)PTR_FUN_1019104c)(uVar8);
      uVar7 = local_8f4;
      goto LAB_10152a50;
    }
    break;
  case 0x405:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      local_8d8 = 0;
      uStack_8dc = *(undefined4 *)(iVar5 + 0x33c);
      local_8e0 = &PTR_FUN_101854a4;
      FUN_10118290(iVar5 + 0x764,&local_8e0);
      FUN_10154fd0(&local_8e0);
      goto LAB_10152670;
    }
    break;
  case 0x406:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      (*(code *)PTR_FUN_10191078)(iVar5 + 0x318);
      uVar11 = *(undefined4 *)(iVar5 + 0x338);
      FUN_101112c8(auStack_460);
      local_8e8 = 0;
      local_8f0 = &PTR_FUN_101854a4;
      uStack_8ec = uVar11;
      uVar12 = FUN_10115b28(iVar5 + 0x54c,&local_8f0,0);
      if ((uVar12 & 1) == 0) {
        FUN_10118390(auStack_8d0);
        uVar12 = FUN_10118678(auStack_8d0,&local_8f0,1);
        if ((uVar12 & 1) != 0) {
          uVar12 = FUN_10115288(auStack_460,auStack_8d0,0);
          if ((uVar12 & 1) == 0) {
            FUN_10156570(auStack_250,0,0x20c);
            puVar10 = (ulonglong *)FUN_101112c8(auStack_250);
          }
          else {
            FUN_10156540(&local_860,auStack_460,0x20c);
            puVar10 = &local_860;
          }
          FUN_10156540(iVar5 + 0x54c,puVar10,0x20c);
        }
        FUN_10118510(auStack_8d0);
      }
      FUN_10154fd0(&local_8f0);
      *(undefined1 *)(iVar5 + 0x759) = 1;
      (*(code *)PTR_FUN_101910c4)(iVar5 + 0x318);
      goto LAB_10152670;
    }
    break;
  case 0x407:
    local_860 = local_860 & 0xffffffffffff0000;
    if (*(uint *)(iVar5 + 0xd4) == 0) {
      uStack_858 = uRam1018b9a0;
      local_860 = _DAT_1018b998;
      uStack_848 = uRam1018b9b0;
      uStack_850 = _DAT_1018b9a8;
      local_840 = DAT_1018b9b8;
    }
    else {
      uVar7 = 0;
      do {
        uVar11 = (*pcVar2)();
        cVar4 = (*extraout_w11)(uVar11);
        if (cVar4 != '\0') break;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(iVar5 + 0xd4));
      uVar11 = (*pcVar2)();
      (*extraout_w11_00)(uVar11,&local_860,0x200);
    }
    (*(code *)PTR_FUN_10191288)(param_1,&local_860);
LAB_10152670:
    uVar7 = 1;
    goto LAB_10152a50;
  default:
    uVar7 = (*(code *)PTR_FUN_10191190)(param_1,param_2,param_3,param_4);
    goto LAB_10152a50;
  case 0x409:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      FUN_10156540(iVar5 + 0x340,iVar5 + 0x54c,0x20c);
      goto LAB_10152670;
    }
    break;
  case 0x40a:
    uVar7 = *puVar1;
    goto LAB_10152a50;
  }
  uVar7 = 0;
LAB_10152a50:
  FUN_10151e80(iVar5);
  return uVar7;
}

