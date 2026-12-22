/*
 * FUN_10004118 at 10004118
 * undefined FUN_10004118(void)
 * Address ranges: 10004118-100041ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10004118(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  puVar4 = (undefined4 *)(param_1 + 0x20);
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar3 = (*extraout_w11)(uVar2,*extraout_w8,*puVar4,5,1,0,0);
  *(int *)(param_1 + 8) = iVar3;
  if (iVar3 != 0) {
    uVar2 = (*pcVar1)();
    (*extraout_w11_00)(uVar2,&local_30,5);
    *(undefined4 *)(param_1 + 0x38) = 0x20;
    *(undefined4 *)(param_1 + 0x3c) = local_30;
    *(undefined4 *)(param_1 + 0x40) = uStack_2c;
    *(undefined4 *)(param_1 + 0x44) = local_28;
  }
  return iVar3 != 0;
}

