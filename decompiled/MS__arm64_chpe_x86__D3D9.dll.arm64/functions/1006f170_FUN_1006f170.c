/*
 * FUN_1006f170 at 1006f170
 * undefined FUN_1006f170(void)
 * Address ranges: 1006f170-1006f2d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f170(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  int local_50 [2];
  undefined8 local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[3];
  uVar7 = *(undefined8 *)(param_1 + 4);
  iVar5 = param_1[6];
  FUN_1005e268(iVar1,0,0,0);
  if ((uVar3 >> 1 & 1) == 0) {
    FUN_100714d8(iVar1 + 0xf768,iVar2,uVar7,0);
  }
  else {
    local_50[0] = iVar2;
    if (*(int *)(iVar2 + 8) == 9) {
      iVar4 = *(int *)(iVar1 + 0xf76c);
      local_48 = uVar7;
      uVar6 = FUN_101213a8(*(undefined4 *)(iVar1 + 0xf774),
                           *(undefined4 *)(*(int *)(iVar4 + 0x1340) + 0xc),
                           *(undefined8 *)(*(int *)(iVar4 + 0x1344) + 0x938),&local_40);
      if ((uVar6 & 1) == 0) goto LAB_1006f2b0;
      FUN_10116860(*(undefined4 *)(*(int *)(iVar1 + 0xf76c) + 0x1344),local_40 & 0xffffffff,0,
                   local_38 & 0xffffffff);
    }
    else {
      if (*(int *)(iVar2 + 8) != 0xb) goto LAB_1006f2b0;
      local_38 = 0;
      local_40 = 0;
      local_48 = uVar7;
    }
    FUN_10071c18(iVar1 + 0xf77c,local_50,&local_48);
    (*(code *)PTR_FUN_1016d074)(iVar1 + 0xf7c8);
    FUN_10070ff8(iVar1 + 0xf768,iVar2);
    (*(code *)PTR_FUN_1016d0c0)(iVar1 + 0xf7c8);
  }
LAB_1006f2b0:
  if ((char)iVar5 != '\0') {
    FUN_10063190(iVar1,iVar2);
  }
  return;
}

