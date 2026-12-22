/*
 * FUN_10078388 at 10078388
 * undefined FUN_10078388(void)
 * Address ranges: 10078388-10078403
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10078388(int param_1,int param_2,int param_3,undefined8 param_4,int *param_5)

{
  int *piVar1;
  ulonglong uVar2;
  code *extraout_w11;
  undefined1 auVar3 [16];
  
  piVar1 = (int *)(param_1 + param_2 * 0x1510 + param_3 * 4 + 0x594);
  uVar2 = ZEXT48(piVar1);
  if (*piVar1 != *param_5) {
    *piVar1 = *param_5;
    auVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(auVar3._0_8_ & 0xffffffff,auVar3._8_8_ & 0xffffffff,1,uVar2 & 0xffffffff);
  }
  return;
}

