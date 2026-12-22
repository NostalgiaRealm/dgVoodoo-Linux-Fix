/*
 * FUN_1003bb60 at 1003bb60
 * undefined FUN_1003bb60(void)
 * Address ranges: 1003bb60-1003bd7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1003bb60(int param_1,int param_2,undefined8 *param_3,uint *param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  
  iVar3 = (*(code *)PTR_FUN_100c9164)(DAT_100d1a74);
  if (iVar3 == 0) {
    FUN_10001be0(0);
  }
  uVar7 = 0x88760082;
  if ((*(char *)(param_1 + 0x5c) == '\0') ||
     ((piVar2 = *(int **)(param_1 + 0x54), piVar2 == (int *)0x0 &&
      (uVar7 = 0x8876006e, *(int *)(param_1 + 0x4c) == 0)))) goto LAB_1003bd50;
  uVar7 = 0x80070057;
  if (param_4 == (uint *)0x0) goto LAB_1003bd50;
  piVar1 = (int *)(param_1 + 0x4c);
  uVar7 = 0x8007000e;
  if (*piVar1 == 0) {
    iVar3 = (*(code *)PTR_FUN_100c9028)(0,*piVar2 + piVar2[2] * 0x10,piVar2);
  }
  else {
    iVar3 = (*(code *)PTR_FUN_100c9014)(0,0,0,0);
    uVar4 = (*(code *)PTR_FUN_100c9210)(*piVar1,0,0x10000);
    (*(code *)PTR_FUN_100c9038)(uVar4,iVar3,4);
    (*(code *)PTR_FUN_100c92a4)(*piVar1,uVar4);
  }
  if (iVar3 == 0) goto LAB_1003bd50;
  if (param_2 == 0) {
LAB_1003bcd0:
    uVar6 = (*(code *)PTR_FUN_100c903c)(iVar3,0,0);
    if (param_3 == (undefined8 *)0x0) {
      *param_4 = uVar6;
    }
    else {
      uVar7 = 0x88760236;
      if (*param_4 < uVar6) goto LAB_1003bd40;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      *param_3 = 0x100000020;
      (*(code *)PTR_FUN_100c903c)(iVar3,*param_4,param_3);
    }
    uVar7 = 0;
  }
  else {
    iVar5 = (*(code *)PTR_FUN_100c9018)(param_2);
    if (iVar5 != 0) {
      (*(code *)PTR_FUN_100c9004)(iVar3,iVar3,iVar5,1);
      (*(code *)PTR_FUN_100c9020)(iVar5);
      goto LAB_1003bcd0;
    }
  }
LAB_1003bd40:
  (*(code *)PTR_FUN_100c9020)(iVar3);
LAB_1003bd50:
  (*(code *)PTR_FUN_100c9100)(DAT_100d1a74);
  return uVar7;
}

