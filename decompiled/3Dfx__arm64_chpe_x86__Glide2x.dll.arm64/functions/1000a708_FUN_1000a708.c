/*
 * FUN_1000a708 at 1000a708
 * undefined FUN_1000a708(void)
 * Address ranges: 1000a708-1000a92b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * FUN_1000a708(int param_1,int *param_2,undefined4 param_3,ulonglong param_4,undefined8 *param_5
                  ,int param_6)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int iVar15;
  code *extraout_w11;
  uint local_40;
  uint local_3c;
  undefined8 local_38;
  undefined8 local_30;
  
  uVar12 = *param_5;
  param_4 = param_4 & 0xffffffff;
  *(undefined8 *)(param_2 + 2) = param_5[1];
  *(undefined8 *)param_2 = uVar12;
  if (*(char *)(param_1 + 0x785) == '\0') {
    return param_2;
  }
  local_40 = 0;
  local_3c = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_4 & 0xffffffff,&local_40,&local_3c);
  if (local_40 == 0) {
    return param_2;
  }
  if (local_3c == 0) {
    return param_2;
  }
  local_38 = 0;
  local_30 = 0;
  uVar13 = (*(code *)PTR_FUN_100a6184)(param_3,0xfffffff0);
  uVar14 = (*(code *)PTR_FUN_100a6184)(param_3,0xffffffec);
  (*(code *)PTR_FUN_100a6130)(&local_38,uVar13,0,uVar14);
  piVar1 = param_2 + 1;
  piVar2 = param_2 + 2;
  iVar6 = *param_2 - (int)local_38;
  *param_2 = iVar6;
  iVar7 = *piVar1 - local_38._4_4_;
  *piVar1 = iVar7;
  iVar8 = *piVar2 - (int)local_30;
  piVar3 = param_2 + 3;
  *piVar2 = iVar8;
  iVar9 = *piVar3 - local_30._4_4_;
  *piVar3 = iVar9;
  if (local_3c == 0) {
                    /* WARNING: Does not return */
    uVar12 = SoftwareBreakpoint(0xf004,0x1000a82c);
    (*(code *)uVar12)();
  }
  uVar10 = 0;
  if (local_3c != 0) {
    uVar10 = ((iVar9 - iVar7) * local_40) / local_3c;
  }
  if (local_40 == 0) {
                    /* WARNING: Does not return */
    uVar12 = SoftwareBreakpoint(0xf004,0x1000a840);
    (*(code *)uVar12)();
  }
  uVar11 = 0;
  if (local_40 != 0) {
    uVar11 = ((iVar8 - iVar6) * local_3c) / local_40;
  }
  uVar4 = (iVar6 - iVar8) + uVar10;
  uVar5 = (iVar7 - iVar9) + uVar11;
  if (param_6 == 4) {
    param_6 = 3;
LAB_1000a8a8:
    iVar15 = 1;
  }
  else {
    if (param_6 == 5) {
      param_6 = 6;
      goto LAB_1000a8a8;
    }
    if (param_6 == 7) {
      param_6 = 2;
      if (uVar4 < uVar5) {
        param_6 = 3;
      }
      goto LAB_1000a8b0;
    }
    if (param_6 != 8) goto LAB_1000a8b0;
    param_6 = 6;
    iVar15 = 2;
  }
  if (uVar5 <= uVar4) {
    param_6 = iVar15;
  }
LAB_1000a8b0:
  if (param_6 == 1) {
    *piVar1 = iVar9 - uVar11;
  }
  else if (param_6 == 2) {
    *piVar3 = iVar7 + uVar11;
  }
  else if (param_6 == 3) {
    *param_2 = iVar8 - uVar10;
  }
  else if (param_6 == 6) {
    *piVar2 = iVar6 + uVar10;
  }
  (*(code *)PTR_FUN_100a6130)(param_2,uVar13,0,uVar14);
  return param_2;
}

