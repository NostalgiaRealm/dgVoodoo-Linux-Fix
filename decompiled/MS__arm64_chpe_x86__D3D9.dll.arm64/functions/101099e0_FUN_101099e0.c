/*
 * FUN_101099e0 at 101099e0
 * undefined FUN_101099e0(void)
 * Address ranges: 101099e0-10109a57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_101099e0(void)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  int in_w3;
  code *extraout_w11;
  uint uVar4;
  
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar4 = 0;
  do {
    piVar1 = (int *)(in_w3 + uVar4 * 4);
    if (*piVar1 != 0) {
      uVar3 = (*pcVar2)();
      (*extraout_w11)(uVar3);
      *piVar1 = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 6);
  return;
}

