/*
 * FUN_100c91a0 at 100c91a0
 * undefined FUN_100c91a0(void)
 * Address ranges: 100c91a0-100c92ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100c91a0(int param_1,uint param_2,undefined8 *param_3,uint param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  code *extraout_w11;
  undefined1 auVar7 [16];
  undefined1 auStack_40 [16];
  
  FUN_101407f0(auStack_40);
  puVar1 = (undefined8 *)(param_1 + param_2 * 0x10 + 0x1220);
  uVar4 = (param_4 & 0x3fffffff) << 1;
  uVar2 = param_4 & 0x3fffffff;
  while (uVar2 != 0) {
    uVar6 = *param_3;
    param_3 = param_3 + 1;
    *puVar1 = uVar6;
    puVar1 = puVar1 + 1;
    uVar4 = uVar4 - 1;
    uVar2 = uVar4;
  }
  uVar4 = *(uint *)(param_1 + 0x58b0);
  uVar2 = *(uint *)(param_1 + 0x58b4);
  uVar5 = (ulonglong)uVar2;
  param_4 = param_2 + param_4;
  if (uVar4 < uVar2) {
    if (uVar2 < param_2 || param_4 < uVar4) {
      uVar3 = *(undefined4 *)(param_1 + 0x58b8);
      auVar7 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(auVar7._0_8_ & 0xffffffff,auVar7._8_8_ & 0xffffffff,uVar5 & 0xffffffff);
      *(undefined4 *)(param_1 + 0x58b8) = uVar3;
    }
    else {
      if (param_2 <= uVar4) {
        uVar4 = param_2;
      }
      param_2 = uVar4;
      if (param_4 < uVar2) {
        param_4 = uVar2;
      }
    }
  }
  *(uint *)(param_1 + 0x58b0) = param_2;
  *(uint *)(param_1 + 0x58b4) = param_4;
  FUN_101408a0(auStack_40);
  return;
}

