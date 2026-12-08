/*
 * FUN_100d7370 at 100d7370
 * undefined FUN_100d7370(void)
 * Address ranges: 100d7370-100d73e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100d7370(void)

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

