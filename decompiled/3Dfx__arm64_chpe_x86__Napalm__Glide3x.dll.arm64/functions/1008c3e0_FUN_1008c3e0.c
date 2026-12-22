/*
 * FUN_1008c3e0 at 1008c3e0
 * undefined FUN_1008c3e0(void)
 * Address ranges: 1008c3e0-1008c5f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1008c3e0(int param_1,undefined8 *param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  code *extraout_w11_03;
  int local_40 [2];
  undefined8 local_38;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 != 1) {
    if (*(int *)(param_1 + -0x28) != 0) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar6 = (*extraout_w11)(uVar3);
      if (*(ulonglong *)(param_1 + -0x20) <= uVar6) goto LAB_1008c54c;
    }
    local_40[0] = param_1 + -0x38;
    iVar1 = *(int *)(param_1 + 0xc);
    iVar5 = iVar1 + 0x1c;
    (*(code *)PTR_FUN_100b203c)(iVar5);
    piVar4 = (int *)FUN_1006a420(iVar1 + 0xc,local_40);
    if (piVar4 != (int *)0x0) {
      uVar3 = (*pcVar2)();
      uVar6 = (*extraout_w11_00)(uVar3);
      if ((uVar6 < *(ulonglong *)(piVar4 + 2)) &&
         ((piVar4[1] == -1 || (uVar6 = FUN_10070290(piVar4[1] + 4,0), (uVar6 & 1) != 0)))) {
        puVar8 = (undefined4 *)(*piVar4 + 0x10);
        uVar3 = (*pcVar2)();
        (*extraout_w11_01)(uVar3,*(ulonglong *)(piVar4 + 2),*puVar8);
        (*(code *)PTR_FUN_100b2100)(*(undefined4 *)(*piVar4 + 0x10),0xffffffff);
      }
    }
    (*(code *)PTR_FUN_100b2090)(iVar5);
  }
LAB_1008c54c:
  uVar6 = ZEXT48(param_2 + 1);
  *param_2 = 0;
  param_2[1] = 0;
  local_38 = 0;
  uVar3 = (*pcVar2)();
  iVar5 = (*extraout_w11_02)(uVar3,0,&local_38,uVar6 & 0xffffffff);
  if (-1 < iVar5) {
    uVar3 = (*pcVar2)();
    uVar7 = (*extraout_w11_03)(uVar3);
    *param_2 = uVar7;
    *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(param_1 + 8);
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
  }
  return param_2;
}

