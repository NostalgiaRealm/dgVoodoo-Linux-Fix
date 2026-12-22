/*
 * FUN_10015010 at 10015010
 * undefined FUN_10015010(void)
 * Address ranges: 10015010-10015393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10015010(int param_1)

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
  
  local_58[0] = param_1 + 0x4668;
  local_58[1] = param_1 + 0x768c;
  local_58[2] = param_1 + 0xa6b0;
  iVar7 = 0;
  if (0 < *(int *)(*(int *)(param_1 + 4) + 0x33)) {
    do {
      iVar3 = local_58[iVar7];
      piVar1 = (int *)(iVar3 + 0x3018);
      FUN_10052390(*(int *)(*piVar1 + 0x3688) + 0x11c0);
      FUN_1006d850(*(undefined4 *)(*piVar1 + 0x3680),*(undefined4 *)(iVar3 + 0x3020));
      iVar7 = iVar7 + 1;
    } while (iVar7 < *(int *)(*(int *)(param_1 + 4) + 0x33));
  }
  FUN_10037250(param_1 + 0x42e8);
  FUN_1001e500(param_1 + 0x3940);
  piVar1 = (int *)(param_1 + 0x3688);
  FUN_10052390(*piVar1 + 0x11c0);
  uVar6 = *(undefined4 *)(*(int *)(*piVar1 + 0x1340) + 0xc);
  uVar8 = *(undefined8 *)(*(int *)(*piVar1 + 0x1344) + 0x938);
  iVar7 = *(int *)(param_1 + 0x3694);
  if (iVar7 != 0) {
    FUN_10068310(iVar7);
    FUN_1008d1f0(iVar7,0x78);
  }
  piVar2 = (int *)(param_1 + 0x3680);
  FUN_1006d850(*piVar2,*(undefined4 *)(param_1 + 0x3698));
  FUN_1006d850(*piVar2,*(undefined4 *)(param_1 + 0x36a8));
  *(undefined4 *)(param_1 + 0x36a8) = 0;
  iVar7 = *(int *)(param_1 + 0x36b4);
  if (iVar7 != 0) {
    FUN_100694a8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  iVar7 = *(int *)(param_1 + 14000);
  if (iVar7 != 0) {
    FUN_100694a8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5);
  uVar5 = (*pcVar4)();
  (*extraout_w11_00)(uVar5);
  *(int *)(param_1 + 14000) = 0;
  *(int *)(param_1 + 0x36b4) = 0;
  FUN_1006d850(*piVar2,*(undefined4 *)(param_1 + 0x36ac));
  *(undefined4 *)(param_1 + 0x36ac) = 0;
  iVar7 = *(int *)(param_1 + 0x368c);
  if (iVar7 != 0) {
    FUN_1006df50(iVar7);
    FUN_1008d1f0(iVar7,0x30);
  }
  *(int *)(param_1 + 0x368c) = 0;
  iVar7 = *(int *)(param_1 + 0x36a4);
  if (iVar7 != 0) {
    FUN_10068310(iVar7);
    FUN_1008d1f0(iVar7,0x78);
  }
  FUN_1006d850(*piVar2,*(undefined4 *)(param_1 + 0x369c));
  FUN_1006d850(*piVar2,*(undefined4 *)(param_1 + 0x36a0));
  *(undefined8 *)(param_1 + 0x369c) = 0;
  *(int *)(param_1 + 0x36a4) = 0;
  FUN_1006f070(*(undefined4 *)(*piVar1 + 0x161c),*(undefined4 *)(param_1 + 0x36b8),2,uVar6,uVar8);
  *(undefined4 *)(param_1 + 0x36b8) = 0xffffffff;
  iVar7 = *(int *)(param_1 + 0x36bc);
  if (iVar7 != 0) {
    FUN_100694a8(*(undefined4 *)(*piVar2 + 0x176c0),iVar7,0,1);
  }
  uVar6 = (*pcVar4)();
  (*extraout_w11_01)(uVar6);
  *(int *)(param_1 + 0x36bc) = 0;
  FUN_1006c0e0(*piVar2,*(undefined4 *)(param_1 + 0x3684));
  return;
}

