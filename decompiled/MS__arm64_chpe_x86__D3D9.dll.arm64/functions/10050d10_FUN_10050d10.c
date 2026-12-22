/*
 * FUN_10050d10 at 10050d10
 * undefined FUN_10050d10(void)
 * Address ranges: 10050d10-10050e7f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10050d10(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int extraout_w8;
  code *extraout_w11;
  code *extraout_w11_00;
  uint uVar5;
  int local_50 [4];
  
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
    (*extraout_w11_00)(uVar3,*(undefined4 *)(extraout_w8 + 0x3864),
                       *(undefined4 *)(extraout_w8 + 0x3868),0);
  }
  local_50[0] = 0;
  if (param_4 != 0) {
    local_50[0] = param_4 + -0x18;
  }
  FUN_100869b0(param_1,param_2,param_3,0,local_50,param_5,0,param_6,param_7);
  return;
}

