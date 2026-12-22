/*
 * FUN_100e35f0 at 100e35f0
 * undefined FUN_100e35f0(void)
 * Address ranges: 100e35f0-100e368b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100e35f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  code *extraout_w11;
  
  puVar4 = (undefined4 *)(param_1 + 0x34);
  uVar1 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  iVar2 = (*extraout_w11)(uVar1,*puVar4);
  if (iVar2 == -0x7785fffb) {
    uVar3 = 2;
  }
  else if (iVar2 == -0x7785fffa) {
    uVar3 = 1;
  }
  else if (iVar2 == -0x7785fff9) {
    uVar3 = 3;
  }
  else {
    uVar3 = 4;
    if (iVar2 == 0) {
      uVar3 = 0;
    }
  }
  return uVar3;
}

