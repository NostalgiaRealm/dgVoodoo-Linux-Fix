/*
 * FUN_100d5780 at 100d5780
 * undefined FUN_100d5780(void)
 * Address ranges: 100d5780-100d5833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100d5780(int param_1,undefined *param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *extraout_w11;
  
  uVar2 = 0x8876086c;
  if (param_3 != 0) {
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar3 = FUN_1011ebe0(param_2,&DAT_10148120,0x10);
      puVar1 = &DAT_10148100;
      if (iVar3 != 0) {
        puVar1 = param_2;
      }
      uVar2 = FUN_100c49f0(*(int *)(param_1 + 0x10) + 0x58e0,puVar1,param_3);
    }
    else {
      uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar2 = (*extraout_w11)(uVar2,param_2,param_3);
    }
  }
  return uVar2;
}

