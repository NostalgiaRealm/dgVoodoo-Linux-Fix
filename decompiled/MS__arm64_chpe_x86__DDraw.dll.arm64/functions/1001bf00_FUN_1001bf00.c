/*
 * FUN_1001bf00 at 1001bf00
 * undefined FUN_1001bf00(void)
 * Address ranges: 1001bf00-1001c273
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1001bf00(int param_1,int param_2,int param_3,int param_4)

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
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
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
  local_90 = (undefined4 *)(param_4 + 0x60);
  FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1618),&local_8c,*local_90,0);
  local_84 = (int *)(param_2 + 0x28);
  FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1620),&local_88,
               *(undefined4 *)(param_3 + 0x68),*local_84);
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
  *local_80 = local_8c;
  *(int *)(param_2 + 0x58) = iVar5;
  *(undefined4 *)(param_2 + 0x5c) = local_88;
  *(undefined4 *)(param_2 + 0x68) = *(undefined4 *)(param_3 + 0x7c);
  piVar1 = (int *)(param_4 + 0x1c);
  piVar2 = (int *)(param_3 + 0x1c);
  FUN_1001b3b8(param_1,param_2,*piVar2,*piVar1,uVar8,0,0,0);
  if (((*(char *)(*(int *)(param_1 + 0xcf20) + *(int *)(param_1 + 0x34) * 0x18 + 0x531) != '\0') &&
      (*(char *)(*piVar1 + 0x100c1860) != '\0')) && (*(char *)(*piVar2 + 0x100c1860) != '\0')) {
    (*pcVar3)();
    iVar5 = (*extraout_w11_00)(iVar4,auStack_78);
    iVar5 = *(int *)(iVar5 + 0x20);
    (*pcVar3)();
    iVar4 = (*extraout_w11_01)(iVar4,auStack_78);
    if ((iVar5 - 0x2cU < 2) && (*(int *)(iVar4 + 0x20) - 0x2cU < 2)) {
      iVar4 = *(int *)(param_2 + 0x30);
      *local_84 = *(int *)(param_2 + 0x20) +
                  (*(int *)(param_2 + 0x24) + *(int *)(param_3 + 0x24)) * *(int *)(param_3 + 0x2c);
      *(int *)(param_2 + 0x34) =
           *(int *)(param_2 + 0x2c) + (iVar4 + *(int *)(param_4 + 0x24)) * *(int *)(param_4 + 0x2c);
      puVar6 = (undefined4 *)
               FUN_1007e6f0(*(undefined4 *)(*(int *)(param_1 + 0xcf24) + 0x1618),&local_90,*local_90
                            ,1);
      *local_80 = *puVar6;
      FUN_1001b3b8(param_1,param_2,*piVar2,*piVar1,uVar7,1,0,0);
    }
  }
  return 1;
}

