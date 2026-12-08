/*
 * FUN_100cde40 at 100cde40
 * undefined FUN_100cde40(void)
 * Address ranges: 100cde40-100cdf2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100cde40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  ulonglong uVar1;
  undefined8 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  code *extraout_w11;
  longlong local_40 [2];
  
  iVar4 = FUN_100cce48(param_1,param_2);
  if (iVar4 != 0) {
    FUN_100cd288(param_1,iVar4);
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    cVar3 = (*extraout_w11)(param_1,param_3,param_4,param_5);
    if ((cVar3 == '\0') && (iVar5 = (*(code *)PTR_FUN_1016d0e8)(local_40), iVar5 != 0)) {
      if (local_40[0] == 0) {
                    /* WARNING: Does not return */
        uVar2 = SoftwareBreakpoint(0xf004,0x100cdf04);
        (*(code *)uVar2)();
      }
      uVar1 = 0;
      if (local_40[0] != 0) {
        uVar1 = (*(longlong *)(param_1 + *(int *)(iVar4 + 0x14) * 0xc18 + 0x10ca8) * 1000) /
                local_40[0];
      }
      (*(code *)PTR_FUN_1016d114)(uVar1 & 0xffffffff);
    }
  }
  return;
}

