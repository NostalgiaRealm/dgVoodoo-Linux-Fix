/*
 * FUN_10030800 at 10030800
 * undefined FUN_10030800(void)
 * Address ranges: 10030800-100308ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10030800(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  code *extraout_w11;
  code *extraout_w11_00;
  
  iVar2 = FUN_10030d70(param_1,*(undefined4 *)(*(int *)(param_1 + 4) + 0x2964));
  pcVar1 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if (iVar2 != -1) {
    uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    iVar2 = (*extraout_w11)(param_1,uVar3);
    if (((*(byte *)(iVar2 + 0x82) & 1) != 0) && (*(char *)(iVar2 + 0x7d) != '\0')) {
      (*pcVar1)();
      (*extraout_w11_00)(param_1,0,0);
    }
  }
  return;
}

