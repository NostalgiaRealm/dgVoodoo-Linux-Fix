/*
 * FUN_10035fe8 at 10035fe8
 * undefined FUN_10035fe8(void)
 * Address ranges: 10035fe8-1003616f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10035fe8(int param_1)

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
  code *extraout_w11_03;
  code *extraout_w11_04;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  iVar6 = 0;
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(param_1);
  (*pcVar1)();
  iVar4 = (*extraout_w11_00)(param_1);
  if ((iVar3 != 0) && ((&DAT_101587c0)[iVar4 * 0x8c] != 0)) {
    uVar5 = (*pcVar1)();
    iVar3 = (*extraout_w11_01)(uVar5,iVar3,0,0,4,2,2,0,0);
    if (iVar3 == 0) {
      iVar6 = 1;
    }
    else {
      (*pcVar1)();
      cVar2 = (*extraout_w11_02)(iVar3);
      if (cVar2 != '\0') {
        (*pcVar1)();
        cVar2 = (*extraout_w11_03)(iVar3);
        iVar6 = 1;
        if (cVar2 != '\0') {
          iVar6 = 2;
        }
      }
      (*pcVar1)();
      (*extraout_w11_04)(iVar3);
    }
  }
  *(bool *)(param_1 + 0x27) = iVar6 != 0;
  return iVar6 != 0;
}

