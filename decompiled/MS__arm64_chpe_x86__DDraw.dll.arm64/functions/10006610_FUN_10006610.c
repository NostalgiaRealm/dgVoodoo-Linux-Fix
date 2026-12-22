/*
 * FUN_10006610 at 10006610
 * undefined FUN_10006610(void)
 * Address ranges: 10006610-100066bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10006610(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  
  uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar4 = (*extraout_w11)(uVar3);
  iVar2 = DAT_100cd0c0;
  if (iVar4 != 0) {
    iVar1 = DAT_100cd0c0 + 0x318;
    (*(code *)PTR_FUN_100c90b0)(iVar1);
    if (*(char *)(iVar2 + 0x759) != '\0') {
      (*(code *)PTR_FUN_100c92b0)(iVar4,0x401,0x44454745,param_2);
    }
    (*(code *)PTR_FUN_100c9100)(iVar1);
  }
  return;
}

