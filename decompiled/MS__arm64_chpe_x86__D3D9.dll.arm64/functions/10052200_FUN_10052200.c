/*
 * FUN_10052200 at 10052200
 * undefined FUN_10052200(void)
 * Address ranges: 10052200-100522eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10052200(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  code *extraout_w11;
  code *extraout_w11_00;
  code *extraout_w11_01;
  code *pcVar3;
  
  uVar1 = *(undefined4 *)(param_2 + 0x10);
  FUN_1004a3c0(param_1,0,0,0);
  pcVar3 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (param_3 == 0xc) {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar2,uVar1);
    uVar2 = (*pcVar3)();
    pcVar3 = extraout_w11_00;
  }
  else {
    uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    pcVar3 = extraout_w11_01;
  }
  (*pcVar3)(uVar2,uVar1);
  return 0;
}

