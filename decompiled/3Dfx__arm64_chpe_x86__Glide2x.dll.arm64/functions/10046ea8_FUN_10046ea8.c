/*
 * FUN_10046ea8 at 10046ea8
 * undefined FUN_10046ea8(void)
 * Address ranges: 10046ea8-10046f77
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10046ea8(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  uint uVar6;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 0;
  do {
    iVar1 = param_1 + uVar6 * 4;
    piVar2 = (int *)(iVar1 + 0x3058);
    iVar3 = *piVar2;
    if (iVar3 != 0) {
      FUN_1006cf20(*(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3180),
                   *(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3184),iVar3);
      *piVar2 = 0;
    }
    piVar2 = (int *)(iVar1 + 0x301c);
    if (*piVar2 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11)(uVar5);
      *piVar2 = 0;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0xf);
  return;
}

