/*
 * FUN_100c90f0 at 100c90f0
 * undefined FUN_100c90f0(void)
 * Address ranges: 100c90f0-100c919b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c90f0(int param_1,int param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined8 extraout_x1;
  code *extraout_w11;
  undefined8 uVar5;
  undefined1 auStack_30 [16];
  
  FUN_101407f0(auStack_30);
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x5330);
  uVar2 = (param_4 & 0x3fffffff) << 1;
  uVar3 = param_4 & 0x3fffffff;
  while (uVar3 != 0) {
    uVar5 = *param_3;
    param_3 = param_3 + 1;
    *puVar1 = uVar5;
    puVar1 = puVar1 + 1;
    uVar2 = uVar2 - 1;
    uVar3 = uVar2;
  }
  uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)
                    (*(undefined4 *)(param_1 + 0x14),extraout_x1,param_2 + param_4);
  (*extraout_w11)(uVar4,param_2);
  FUN_101408a0(auStack_30);
  return;
}

