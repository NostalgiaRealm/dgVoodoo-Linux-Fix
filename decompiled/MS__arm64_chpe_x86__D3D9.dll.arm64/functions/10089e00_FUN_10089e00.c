/*
 * FUN_10089e00 at 10089e00
 * undefined FUN_10089e00(void)
 * Address ranges: 10089e00-10089ea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089e00(int param_1,int param_2,int param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  code *extraout_w11;
  undefined8 uVar3;
  
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1,0);
  puVar1 = (undefined8 *)(param_1 + param_2 * 4 + 0x1150);
  for (uVar2 = (uint)(param_3 - param_2) >> 1; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar3 = *param_4;
    param_4 = param_4 + 1;
    *puVar1 = uVar3;
    puVar1 = puVar1 + 1;
  }
  if ((param_3 - param_2 & 1U) != 0) {
    *(undefined4 *)puVar1 = *(undefined4 *)param_4;
  }
  *(undefined1 *)(param_1 + 0xf695) = 1;
  return;
}

