/*
 * FUN_10050350 at 10050350
 * undefined FUN_10050350(void)
 * Address ranges: 10050350-1005047f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar5 = 0;
  do {
    iVar1 = param_1 + uVar5 * 4;
    iVar4 = iVar1 + 0xc000;
    if (*(int *)(iVar1 + 0xf830) != 0) {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3,*(undefined4 *)(iVar4 + 0x3844),*(undefined4 *)(iVar4 + 0x3854),0);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 4);
  if (*(int *)(param_1 + 0xf840) != 0) {
    uVar3 = (*pcVar2)();
    (*extraout_w11_00)(uVar3,*(undefined4 *)(param_1 + 0xf864),*(undefined4 *)(param_1 + 0xf868),0);
  }
  FUN_100857d0(param_1,param_2,param_3,1,0,param_4,param_5,param_6,0);
  return;
}

