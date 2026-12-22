/*
 * FUN_100750f0 at 100750f0
 * undefined FUN_100750f0(void)
 * Address ranges: 100750f0-10075183
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100750f0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  code *extraout_w11;
  undefined1 auStack_50 [64];
  
  if (param_2 != 0) {
    (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(param_2,auStack_50);
    iVar2 = FUN_10075188(param_1,auStack_50);
    if (iVar2 != 0) {
      uVar3 = 0;
      do {
        iVar1 = iVar2 + uVar3 * 0x24;
        if (*(int *)(iVar1 + 0x1c) == param_2) {
          *(undefined1 *)(iVar1 + 0x20) = 0;
          return;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x14);
    }
  }
  return;
}

