/*
 * FUN_100af6b0 at 100af6b0
 * undefined FUN_100af6b0(void)
 * Address ranges: 100af6b0-100af76f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100af6b0(int param_1)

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
      FUN_10128a40(*(undefined4 *)(param_1 + 0x1cf20),*(undefined4 *)(param_1 + 0x34),iVar3);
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

