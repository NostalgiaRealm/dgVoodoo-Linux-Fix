/*
 * FUN_10024770 at 10024770
 * undefined FUN_10024770(void)
 * Address ranges: 10024770-10024af3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10024770(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  int iVar7;
  undefined8 uVar8;
  int local_58 [6];
  
  local_58[0] = param_1 + 0x39e0;
  local_58[1] = param_1 + 0x6a04;
  local_58[2] = param_1 + 0x9a28;
  iVar7 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      iVar3 = local_58[iVar7];
      piVar1 = (int *)(iVar3 + 0x3018);
      FUN_1005b060(*(int *)(*piVar1 + 0x3188) + 0x11c0);
      FUN_10063210(*(undefined4 *)(*piVar1 + 0x3180),*(undefined4 *)(iVar3 + 0x3020));
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_100437e8(param_1 + 0x3950);
  FUN_1002de60(param_1 + 0x3440);
  piVar1 = (int *)(param_1 + 0x3188);
  FUN_1005b060(*piVar1 + 0x11c0);
  uVar6 = *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc);
  uVar8 = *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938);
  iVar7 = *(int *)(param_1 + 0x3194);
  if (iVar7 != 0) {
    FUN_1005dcc0(iVar7);
    FUN_10082dd0(iVar7,0x78);
  }
  piVar2 = (int *)(param_1 + 0x3180);
  FUN_10063210(*piVar2,*(undefined4 *)(param_1 + 0x3198));
  FUN_10063210(*piVar2,*(undefined4 *)(param_1 + 0x31a8));
  *(undefined4 *)(param_1 + 0x31a8) = 0;
  iVar7 = *(int *)(param_1 + 0x31b4);
  if (iVar7 != 0) {
    FUN_1005ee58(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  iVar7 = *(int *)(param_1 + 0x31b0);
  if (iVar7 != 0) {
    FUN_1005ee58(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5);
  uVar5 = (*pcVar4)();
  (*extraout_w11_00)(uVar5);
  *(int *)(param_1 + 0x31b0) = 0;
  *(int *)(param_1 + 0x31b4) = 0;
  FUN_10063210(*piVar2,*(undefined4 *)(param_1 + 0x31ac));
  *(undefined4 *)(param_1 + 0x31ac) = 0;
  iVar7 = *(int *)(param_1 + 0x318c);
  if (iVar7 != 0) {
    FUN_10063910(iVar7);
    FUN_10082dd0(iVar7,0x30);
  }
  *(int *)(param_1 + 0x318c) = 0;
  iVar7 = *(int *)(param_1 + 0x31a4);
  if (iVar7 != 0) {
    FUN_1005dcc0(iVar7);
    FUN_10082dd0(iVar7,0x78);
  }
  FUN_10063210(*piVar2,*(undefined4 *)(param_1 + 0x319c));
  FUN_10063210(*piVar2,*(undefined4 *)(param_1 + 0x31a0));
  *(undefined8 *)(param_1 + 0x319c) = 0;
  *(int *)(param_1 + 0x31a4) = 0;
  FUN_10064a30(*(undefined4 *)(*piVar1 + 0x161c),*(undefined4 *)(param_1 + 0x31b8),2,uVar6,uVar8);
  *(undefined4 *)(param_1 + 0x31b8) = 0xffffffff;
  iVar7 = *(int *)(param_1 + 0x31bc);
  if (iVar7 != 0) {
    FUN_1005ee58(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  uVar6 = (*pcVar4)();
  (*extraout_w11_01)(uVar6);
  *(int *)(param_1 + 0x31bc) = 0;
  FUN_10061aa0(*piVar2,*(undefined4 *)(param_1 + 0x3184));
  return;
}

