/*
 * FUN_10037988 at 10037988
 * undefined FUN_10037988(void)
 * Address ranges: 10037988-10037a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10037988(int param_1)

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
      FUN_10071dc0(*(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3300),
                   *(undefined4 *)(*(int *)(param_1 + 0x3018) + 0x3304),iVar3);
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

