/*
 * FUN_1003aa40 at 1003aa40
 * undefined FUN_1003aa40(void)
 * Address ranges: 1003aa40-1003ab7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1003aa40(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  code *extraout_w11;
  
  iVar1 = *param_1;
  iVar2 = param_1[0xb];
  FUN_10044e60(iVar1 + 0x3950,0,0);
  if (param_1 != (int *)0xfffffffc) {
    uVar3 = *(undefined4 *)(iVar1 + 0x31a8);
    iVar4 = *(int *)(*(int *)(iVar1 + 0x3188) + 0x1344);
    FUN_1007a778(*(int *)(iVar1 + 0x3188) + 0x1470,param_1[7],*(undefined8 *)(param_1 + 3),
                 *(undefined8 *)(param_1 + 5),*(undefined4 *)(*(int *)(iVar4 + 0x8e0) + 0xc),
                 *(undefined8 *)(iVar4 + 0x938));
    FUN_10067418(iVar4,uVar3,0,1,0x400);
    FUN_10066600(iVar4);
    FUN_100666e8(iVar4);
    param_1 = param_1 + 2;
    uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar5,uVar3,iVar2,*param_1);
    FUN_10066680(iVar4);
  }
  return;
}

