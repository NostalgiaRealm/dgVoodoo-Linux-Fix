/*
 * FUN_10019ee0 at 10019ee0
 * undefined FUN_10019ee0(void)
 * Address ranges: 10019ee0-10019fcf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10019ee0(int param_1,ulonglong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  int iVar4;
  undefined1 auStack_70 [32];
  int local_50;
  
  FUN_10024220(param_3,1,1);
  if (param_3 != 0) {
    FUN_1009ecc0(param_3,0x3c);
  }
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_2 & 0xffffffff,auStack_70);
  uVar3 = 1;
  if (local_50 == 0x2c || local_50 == 0x2d) {
    uVar3 = 2;
  }
  iVar4 = (int)(param_2 >> 0x20);
  if (iVar4 != -1) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = iVar2 + 0x1c;
    (*(code *)PTR_FUN_100c90b0)(iVar1);
    FUN_1007d9c0(iVar2,iVar4,uVar3);
    (*(code *)PTR_FUN_100c9100)(iVar1);
  }
  FUN_1007d030(*(undefined4 *)(param_1 + 0xc),param_2 & 0xffffffff);
  return;
}

