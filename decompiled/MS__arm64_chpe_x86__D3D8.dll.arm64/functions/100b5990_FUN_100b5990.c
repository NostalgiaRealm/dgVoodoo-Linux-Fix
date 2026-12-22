/*
 * FUN_100b5990 at 100b5990
 * undefined FUN_100b5990(void)
 * Address ranges: 100b5990-100b5a9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100b5990(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *extraout_w8;
  code *extraout_w11;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  iVar3 = param_1[2];
  piVar4 = param_1 + 9;
  piVar9 = param_1 + 8;
  piVar8 = param_1 + 7;
  piVar7 = param_1 + 6;
  piVar6 = param_1 + 5;
  piVar5 = param_1 + 4;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)(param_1 + 0xb,param_1 + 10);
  (*extraout_w11)(iVar1,iVar2,*extraout_w8,*piVar5,*piVar6,*piVar7,*piVar8,*piVar9,*piVar4);
  FUN_100f7750(iVar1,iVar3,0);
  if (param_1[0xc] != 0) {
    FUN_10109ae0(iVar1 + *(int *)(iVar2 + 8) * 0x1700 + 0x1bf0,param_1[0xe],param_1[0xc],
                 param_1[0xd]);
  }
  return;
}

