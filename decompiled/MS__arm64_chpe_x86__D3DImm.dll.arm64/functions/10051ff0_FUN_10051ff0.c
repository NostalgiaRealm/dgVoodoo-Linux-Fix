/*
 * FUN_10051ff0 at 10051ff0
 * undefined FUN_10051ff0(void)
 * Address ranges: 10051ff0-100521cb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10051ff0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *extraout_w11_02;
  undefined4 local_50;
  undefined4 local_4c;
  
  local_4c = param_3;
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  local_50 = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(param_4);
  if (iVar3 == 0) {
    iVar4 = -0x7fffbffe;
    (*pcVar1)();
    cVar2 = (*extraout_w11_00)(param_2);
    if (cVar2 != '\0') {
      (*pcVar1)();
      iVar4 = (*extraout_w11_01)(param_1,param_2,local_4c,&DAT_100a4410,&local_50,param_7);
      if (-1 < iVar4) {
        iVar4 = FUN_10068180(*(undefined4 *)(param_2 + 0xc),&DAT_100a44a0,param_5,0,param_4,0,
                             param_6,1);
        uVar5 = (*pcVar1)();
        (*extraout_w11_02)(uVar5);
      }
    }
  }
  else {
    uVar5 = FUN_10057a70(iVar3);
    iVar6 = FUN_100896b0(param_5,uVar5,0x10);
    iVar4 = -0x7fffbffe;
    if (iVar6 == 0) {
      iVar4 = FUN_10056770(iVar3,&DAT_100a44a0,param_6);
    }
  }
  (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
  return iVar4;
}

