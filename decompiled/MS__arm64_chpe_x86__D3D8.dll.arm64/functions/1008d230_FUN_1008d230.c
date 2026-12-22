/*
 * FUN_1008d230 at 1008d230
 * undefined FUN_1008d230(void)
 * Address ranges: 1008d230-1008d2ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1008d230(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  undefined4 uVar5;
  code *extraout_w11;
  uint uVar6;
  
  pcVar4 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  uVar6 = 0;
  do {
    iVar2 = param_1 + uVar6 * 4;
    piVar1 = (int *)(iVar2 + 0x1d0fc);
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      FUN_100f1e20(*(undefined4 *)(param_1 + 0x1cf20),*(undefined4 *)(param_1 + 0x34),iVar3);
      *piVar1 = 0;
    }
    piVar1 = (int *)(iVar2 + 0x1cffc);
    if (*piVar1 != 0) {
      uVar5 = (*pcVar4)();
      (*extraout_w11)(uVar5);
      *piVar1 = 0;
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x40);
  return;
}

