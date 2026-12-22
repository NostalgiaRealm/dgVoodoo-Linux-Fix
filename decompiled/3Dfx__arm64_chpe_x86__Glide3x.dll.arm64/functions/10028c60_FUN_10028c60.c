/*
 * FUN_10028c60 at 10028c60
 * undefined FUN_10028c60(void)
 * Address ranges: 10028c60-10028ddb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10028c60(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  code *extraout_w11;
  uint uVar7;
  
  iVar1 = *param_1;
  iVar2 = param_1[0xb];
  iVar3 = param_1[0xc];
  FUN_10034608(iVar1 + 0x3f50,0,0);
  if (param_1 != (int *)0xfffffffc) {
    uVar4 = *(undefined4 *)(iVar1 + 0x3328);
    iVar5 = *(int *)(*(int *)(iVar1 + 0x3308) + 0x1344);
    FUN_1007e178(*(int *)(iVar1 + 0x3308) + 0x1470,param_1[7],*(undefined8 *)(param_1 + 3),
                 *(undefined8 *)(param_1 + 5),*(undefined4 *)(*(int *)(iVar5 + 0x8e0) + 0xc),
                 *(undefined8 *)(iVar5 + 0x938));
    FUN_1006b178(iVar5,uVar4,0,1,0x400);
    FUN_1006a360(iVar5);
    FUN_1006a448(iVar5);
    param_1 = param_1 + 2;
    uVar6 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar6,uVar4,iVar2,*param_1);
    FUN_1006a3e0(iVar5);
  }
  uVar7 = 3;
  do {
    FUN_1003fde8(iVar1,uVar7,iVar2,iVar3 + iVar2);
    uVar7 = uVar7 + 1;
  } while (uVar7 < 7);
  return;
}

