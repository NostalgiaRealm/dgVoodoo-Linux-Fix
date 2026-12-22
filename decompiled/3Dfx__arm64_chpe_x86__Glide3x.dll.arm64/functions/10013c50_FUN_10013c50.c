/*
 * FUN_10013c50 at 10013c50
 * undefined FUN_10013c50(void)
 * Address ranges: 10013c50-10013fd3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10013c50(int param_1)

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
  
  local_58[0] = param_1 + 0x42d0;
  local_58[1] = param_1 + 0x72f4;
  local_58[2] = param_1 + 0xa318;
  iVar7 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      iVar3 = local_58[iVar7];
      piVar1 = (int *)(iVar3 + 0x3018);
      FUN_1004cbd0(*(int *)(*piVar1 + 0x3308) + 0x11c0);
      FUN_100680b0(*(undefined4 *)(*piVar1 + 0x3300),*(undefined4 *)(iVar3 + 0x3020));
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_100340e0(param_1 + 0x3f50);
  FUN_1001dcc8(param_1 + 0x35c0);
  piVar1 = (int *)(param_1 + 0x3308);
  FUN_1004cbd0(*piVar1 + 0x11c0);
  uVar6 = *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc);
  uVar8 = *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938);
  iVar7 = *(int *)(param_1 + 0x3314);
  if (iVar7 != 0) {
    FUN_10062b60(iVar7);
    FUN_10087a50(iVar7,0x78);
  }
  piVar2 = (int *)(param_1 + 0x3300);
  FUN_100680b0(*piVar2,*(undefined4 *)(param_1 + 0x3318));
  FUN_100680b0(*piVar2,*(undefined4 *)(param_1 + 0x3328));
  *(undefined4 *)(param_1 + 0x3328) = 0;
  iVar7 = *(int *)(param_1 + 0x3334);
  if (iVar7 != 0) {
    FUN_10063cf8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  iVar7 = *(int *)(param_1 + 0x3330);
  if (iVar7 != 0) {
    FUN_10063cf8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5);
  uVar5 = (*pcVar4)();
  (*extraout_w11_00)(uVar5);
  *(int *)(param_1 + 0x3330) = 0;
  *(int *)(param_1 + 0x3334) = 0;
  FUN_100680b0(*piVar2,*(undefined4 *)(param_1 + 0x332c));
  *(undefined4 *)(param_1 + 0x332c) = 0;
  iVar7 = *(int *)(param_1 + 0x330c);
  if (iVar7 != 0) {
    FUN_100687b0(iVar7);
    FUN_10087a50(iVar7,0x30);
  }
  *(int *)(param_1 + 0x330c) = 0;
  iVar7 = *(int *)(param_1 + 0x3324);
  if (iVar7 != 0) {
    FUN_10062b60(iVar7);
    FUN_10087a50(iVar7,0x78);
  }
  FUN_100680b0(*piVar2,*(undefined4 *)(param_1 + 0x331c));
  FUN_100680b0(*piVar2,*(undefined4 *)(param_1 + 0x3320));
  *(undefined8 *)(param_1 + 0x331c) = 0;
  *(int *)(param_1 + 0x3324) = 0;
  FUN_100698d0(*(undefined4 *)(*piVar1 + 0x161c),*(undefined4 *)(param_1 + 0x3338),2,uVar6,uVar8);
  *(undefined4 *)(param_1 + 0x3338) = 0xffffffff;
  iVar7 = *(int *)(param_1 + 0x333c);
  if (iVar7 != 0) {
    FUN_10063cf8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  uVar6 = (*pcVar4)();
  (*extraout_w11_01)(uVar6);
  *(int *)(param_1 + 0x333c) = 0;
  FUN_10066940(*piVar2,*(undefined4 *)(param_1 + 0x3304));
  return;
}

