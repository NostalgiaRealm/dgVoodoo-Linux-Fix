/*
 * FUN_1802091c0 at 1802091c0
 * undefined FUN_1802091c0(void)
 * Address ranges: 1802091c0-18020934b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

/* WARNING: Type propagation algorithm not settling */

undefined8 * FUN_1802091c0(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined *puVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  ulonglong uVar7;
  longlong lVar8;
  longlong local_50 [4];
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (param_3 != 1) {
    if (*(longlong *)(param_1 + -0x28) != 0) {
      uVar7 = *(ulonglong *)(param_1 + -0x20);
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar3 = (*extraout_x11)();
      if (uVar7 <= uVar3) goto LAB_1802092c8;
    }
    lVar8 = *(longlong *)(param_1 + 0x10);
    local_50[0] = param_1 + -0x40;
    thunk_FUN_18021cdd8(lVar8 + 0x28);
    plVar4 = (longlong *)FUN_1802074e8(lVar8 + 0x10,local_50);
    if (plVar4 != (longlong *)0x0) {
      (*(code *)puVar1)(0x18021e000);
      uVar3 = (*extraout_x11_00)();
      if ((uVar3 < (ulonglong)plVar4[2]) &&
         ((plVar4[1] == -1 || (uVar3 = FUN_1801ffee8(plVar4[1] + 8,0), (uVar3 & 1) != 0)))) {
        lVar6 = *plVar4;
        uVar5 = (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_01)(uVar5,plVar4[2],*(undefined8 *)(lVar6 + 0x20));
        thunk_FUN_18021cfcc(*(undefined8 *)(*plVar4 + 0x20),0xffffffff);
      }
    }
    thunk_FUN_18021cdec(lVar8 + 0x28);
  }
LAB_1802092c8:
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  uVar5 = (*(code *)puVar1)(0x18021e000);
  iVar2 = (*extraout_x11_02)(uVar5,0,local_50 + 1,param_2 + 1);
  if (-1 < iVar2) {
    (*(code *)puVar1)(0x18021e000);
    uVar5 = (*extraout_x11_03)();
    *param_2 = uVar5;
    param_2[2] = *(undefined8 *)(param_1 + 8);
    *(int *)(param_1 + -0xc) = *(int *)(param_1 + -0xc) + 1;
  }
  return param_2;
}

