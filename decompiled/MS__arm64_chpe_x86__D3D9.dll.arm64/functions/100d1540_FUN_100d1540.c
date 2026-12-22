/*
 * FUN_100d1540 at 100d1540
 * undefined FUN_100d1540(void)
 * Address ranges: 100d1540-100d1687
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100d1540(int param_1,int param_2,int param_3,undefined8 param_4,undefined8 param_5)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 extraout_x1;
  code *extraout_w11;
  code *extraout_w11_00;
  int local_50;
  int local_4c;
  undefined8 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar2 = param_1 + -0xc0;
  if ((*(int *)(param_1 + -0xa4) - 0x24U & 0xfffffffa) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + -0x28) +
                    (param_2 + *(int *)(param_1 + -0x94) * param_3) * 0x20);
    local_50 = *piVar1;
    local_4c = piVar1[1] + *piVar1;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4,0,&local_50);
  }
  local_48 = 0;
  local_40 = FUN_100e3d20(iVar2,*(undefined4 *)(param_1 + -0xac),param_2);
  uVar5 = FUN_100e3d78(iVar2,*(undefined4 *)(param_1 + -0xa8),param_2);
  local_3c = (undefined4)uVar5;
  (*pcVar3)(uVar5,param_2 + *(int *)(param_1 + -0x94) * param_3);
  (*extraout_w11_00)(iVar2,extraout_x1,&local_48);
  FUN_100cdc90(iVar2,param_1 + -0x78,param_1 + -0x3c,param_4,param_5,param_2,param_3,&local_48);
  return 0;
}

