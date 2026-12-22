/*
 * FUN_100a1a88 at 100a1a88
 * undefined FUN_100a1a88(void)
 * Address ranges: 100a1a88-100a1e07
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100a1a88(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  int *local_88;
  int *local_84;
  undefined4 *local_80;
  undefined1 auStack_78 [56];
  
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar4 = (*extraout_w11)(param_4);
  if (iVar4 == 1) {
    uVar8 = 0xf;
    uVar7 = 0x22;
  }
  else if (iVar4 == 2) {
    uVar8 = 0x10;
    uVar7 = 0x23;
  }
  else if (iVar4 == 4) {
    uVar8 = 0x11;
    uVar7 = 0x24;
  }
  else if (iVar4 == 8) {
    uVar8 = 0x12;
    uVar7 = 0x25;
  }
  else {
    if (iVar4 != 0x10) {
      return 0;
    }
    uVar8 = 0x13;
    uVar7 = 0x26;
  }
  local_94 = (undefined4 *)(param_4 + 0x60);
  piVar1 = (int *)(param_1 + 0x1cf24);
  local_84 = piVar1;
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x1618),&local_90,*local_94,0);
  local_88 = (int *)(param_2 + 0x28);
  FUN_100f9c00(*(undefined4 *)(*piVar1 + 0x1620),&local_8c,*(undefined4 *)(param_3 + 0x68),*local_88
              );
  iVar4 = *(int *)(param_4 + 0x58);
  if (iVar4 == 0) {
    iVar4 = *(int *)(param_4 + 0x54);
  }
  iVar5 = *(int *)(param_3 + 0x58);
  if (iVar5 == 0) {
    iVar5 = *(int *)(param_3 + 0x54);
  }
  *(int *)(param_2 + 0x48) = iVar4;
  local_80 = (undefined4 *)(param_2 + 0x50);
  *local_80 = local_90;
  *(int *)(param_2 + 0x58) = iVar5;
  *(undefined4 *)(param_2 + 0x5c) = local_8c;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_3 + 0x7c);
  piVar1 = (int *)(param_4 + 0x1c);
  piVar2 = (int *)(param_3 + 0x1c);
  FUN_100a0e88(param_1,param_2,*piVar2,*piVar1,uVar8,0,0,0);
  if (((*(char *)(*(int *)(param_1 + 0x1cf20) + *(int *)(param_1 + 0x34) * 0x18 + 0x531) != '\0') &&
      (*(char *)(*piVar1 + 0x1014bc00) != '\0')) && (*(char *)(*piVar2 + 0x1014bc00) != '\0')) {
    (*pcVar3)();
    iVar5 = (*extraout_w11_00)(iVar4,auStack_78);
    iVar5 = *(int *)(iVar5 + 0x20);
    (*pcVar3)();
    iVar4 = (*extraout_w11_01)(iVar4,auStack_78);
    if ((iVar5 - 0x2cU < 2) && (*(int *)(iVar4 + 0x20) - 0x2cU < 2)) {
      iVar4 = *(int *)(param_2 + 0x30);
      *local_88 = *(int *)(param_2 + 0x20) +
                  (*(int *)(param_2 + 0x24) + *(int *)(param_3 + 0x24)) * *(int *)(param_3 + 0x2c);
      *(int *)(param_2 + 0x34) =
           *(int *)(param_2 + 0x2c) + (iVar4 + *(int *)(param_4 + 0x24)) * *(int *)(param_4 + 0x2c);
      puVar6 = (undefined4 *)FUN_100f9c00(*(undefined4 *)(*local_84 + 0x1618),&local_94,*local_94,1)
      ;
      *local_80 = *puVar6;
      FUN_100a0e88(param_1,param_2,*piVar2,*piVar1,uVar7,1,0,0);
    }
  }
  return 1;
}

