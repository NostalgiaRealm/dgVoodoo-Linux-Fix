/*
 * FUN_10039f70 at 10039f70
 * undefined FUN_10039f70(void)
 * Address ranges: 10039f70-1003a02f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10039f70(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *extraout_w11;
  uint uVar3;
  undefined1 auVar4 [16];
  
  uVar2 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar2);
  auVar4 = FUN_10071c50(*(undefined4 *)(*(int *)(param_1 + 0x138) + 0x3300),
                        *(undefined4 *)(*(int *)(param_1 + 0x138) + 0x3304),
                        *(undefined4 *)(param_1 + 0x8d0));
  auVar4 = FUN_100717e0(auVar4._0_8_,auVar4._8_8_,0x17,param_1 + 0x858);
  FUN_100719f0(auVar4._0_8_,auVar4._8_8_,3,param_1 + 0x8b4,param_1 + 0x8c0);
  uVar3 = 0;
  do {
    iVar1 = param_1 + uVar3 * 0x104;
    if (*(int *)(iVar1 + 0x1e8) != 0) {
      FUN_10041f88(iVar1 + 0x13c);
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 7);
  return;
}

