/*
 * FUN_1000a500 at 1000a500
 * undefined FUN_1000a500(void)
 * Address ranges: 1000a500-1000aaab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1000a500(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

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
  undefined **local_8f0 [2];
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
  
  iVar5 = FUN_10009828();
  puVar1 = (uint *)(iVar5 + 0x330);
  iVar6 = (*(code *)PTR_FUN_100a719c)(*puVar1);
  bVar3 = iVar6 == 1;
  if (iVar6 == 1) {
    local_8fc = 0;
    (*(code *)PTR_FUN_100a7190)(*puVar1,&local_8fc);
    bVar3 = local_8fc == *(int *)(iVar5 + 0x334);
  }
  if ((*puVar1 == 0) || (bVar3)) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_1000a458(iVar5,1);
    uVar7 = uVar7 & 0xff;
  }
  local_900 = 0;
  (*(code *)PTR_FUN_100a7190)(param_4,&local_900);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  switch(param_2) {
  case 0x401:
    if ((*puVar1 == 0) && (param_4 != 0)) {
      if ((uVar7 == 0) &&
         (iVar6 = (*(code *)PTR_FUN_100a7024)(iVar5 + 0x338,iVar5 + 0x33c,0,0), iVar6 != 0)) {
        *puVar1 = param_4;
        *(int *)(iVar5 + 0x334) = local_900;
        FUN_100846c0(iVar5 + 0x54c,iVar5 + 0x764,0x20c);
        FUN_100846c0(iVar5 + 0x340,iVar5 + 0x764,0x20c);
        *(undefined1 *)(iVar5 + 0x759) = 0;
      }
      uVar7 = uVar7 ^ 1;
      goto LAB_1000aa80;
    }
    break;
  case 0x402:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      FUN_1000a458(iVar5,param_3 == 0);
      goto LAB_1000a6a0;
    }
    break;
  case 0x403:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      uVar8 = (*(code *)PTR_FUN_100a70a8)(0x40,0,param_3);
      local_8f8 = 0;
      uVar11 = *(undefined4 *)(iVar5 + 0x338);
      uVar9 = (*(code *)PTR_FUN_100a704c)();
      (*(code *)PTR_FUN_100a7038)(uVar9,uVar11,uVar8,&local_8f8,0,0,2);
      (*(code *)PTR_FUN_100a700c)(uVar8);
      uVar7 = local_8f8;
      goto LAB_1000aa80;
    }
    break;
  case 0x404:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      uVar8 = (*(code *)PTR_FUN_100a70a8)(0x40,0,param_3);
      local_8f4 = 0;
      uVar11 = *(undefined4 *)(iVar5 + 0x33c);
      uVar9 = (*(code *)PTR_FUN_100a704c)();
      (*(code *)PTR_FUN_100a7038)(uVar9,uVar11,uVar8,&local_8f4,0,0,2);
      (*(code *)PTR_FUN_100a700c)(uVar8);
      uVar7 = local_8f4;
      goto LAB_1000aa80;
    }
    break;
  case 0x405:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      local_8d8 = 0;
      uStack_8dc = *(undefined4 *)(iVar5 + 0x33c);
      local_8e0 = &PTR_FUN_1009e7bc;
      FUN_10017398(iVar5 + 0x764,&local_8e0);
      FUN_1000c7f0(&local_8e0);
      goto LAB_1000a6a0;
    }
    break;
  case 0x406:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      (*(code *)PTR_FUN_100a703c)(iVar5 + 0x318);
      FUN_10009590(auStack_460);
      local_8e8 = 0;
      local_8f0[0] = &PTR_FUN_1009e7bc;
      uVar12 = FUN_10014c38(iVar5 + 0x54c,local_8f0,0);
      if ((uVar12 & 1) == 0) {
        FUN_1000e240(auStack_8d0);
        uVar12 = FUN_1000e528(auStack_8d0,local_8f0,1);
        if ((uVar12 & 1) != 0) {
          uVar12 = FUN_10014398(auStack_460,auStack_8d0,0);
          if ((uVar12 & 1) == 0) {
            FUN_100846f0(auStack_250,0,0x20c);
            puVar10 = (ulonglong *)FUN_10009590(auStack_250);
          }
          else {
            FUN_100846c0(&local_860,auStack_460,0x20c);
            puVar10 = &local_860;
          }
          FUN_100846c0(iVar5 + 0x54c,puVar10,0x20c);
        }
        FUN_1000e3c0(auStack_8d0);
      }
      FUN_1000c7f0(local_8f0);
      *(undefined1 *)(iVar5 + 0x759) = 1;
      (*(code *)PTR_FUN_100a7090)(iVar5 + 0x318);
      goto LAB_1000a6a0;
    }
    break;
  case 0x407:
    local_860 = local_860 & 0xffffffffffff0000;
    if (*(uint *)(iVar5 + 0xd4) == 0) {
      uStack_858 = uRam1009f5f0;
      local_860 = _DAT_1009f5e8;
      uStack_848 = uRam1009f600;
      uStack_850 = _DAT_1009f5f8;
      local_840 = DAT_1009f608;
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
    (*(code *)PTR_FUN_100a71fc)(param_1,&local_860);
LAB_1000a6a0:
    uVar7 = 1;
    goto LAB_1000aa80;
  default:
    uVar7 = (*(code *)PTR_FUN_100a7148)(param_1,param_2,param_3,param_4);
    goto LAB_1000aa80;
  case 0x409:
    if ((*puVar1 == param_4) && (*(int *)(iVar5 + 0x334) == local_900)) {
      FUN_100846c0(iVar5 + 0x340,iVar5 + 0x54c,0x20c);
      goto LAB_1000a6a0;
    }
    break;
  case 0x40a:
    uVar7 = *puVar1;
    goto LAB_1000aa80;
  }
  uVar7 = 0;
LAB_1000aa80:
  FUN_1000a220(iVar5);
  return uVar7;
}

