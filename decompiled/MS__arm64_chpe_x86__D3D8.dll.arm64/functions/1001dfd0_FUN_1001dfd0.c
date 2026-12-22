/*
 * FUN_1001dfd0 at 1001dfd0
 * undefined FUN_1001dfd0(void)
 * Address ranges: 1001dfd0-1001e0b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1001dfd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  code *extraout_w11;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  uint local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined8 local_14;
  
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  uVar1 = *(uint *)(param_1 + 0x4c);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar4 = SoftwareBreakpoint(0xf004,0x1001dff8);
    (*(code *)uVar4)();
  }
  uVar2 = 0;
  if (uVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 100) / uVar1;
  }
  uVar2 = uVar2 * *(int *)(param_1 + 0x74);
  uVar1 = *(uint *)(param_1 + 0x50);
  if (uVar1 == 0) {
                    /* WARNING: Does not return */
    uVar4 = SoftwareBreakpoint(0xf004,0x1001e020);
    (*(code *)uVar4)();
  }
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = *(uint *)(param_1 + 0x68) / uVar1;
  }
  uVar3 = uVar3 * *(int *)(param_1 + 0x78);
  if (uVar3 <= uVar2) {
    uVar2 = uVar3;
  }
  uVar1 = *(uint *)(DAT_1015cfec + 0x80e);
  if (*(uint *)(DAT_1015cfec + 0x80e) == 0) {
    uVar1 = uVar2;
  }
  local_14 = 0;
  local_20 = uVar1;
  if (0x10 < uVar1) {
    local_20 = 0x10;
  }
  if (uVar1 == 0) {
    local_20 = 1;
  }
  local_30 = param_3;
  uStack_2c = param_4;
  local_28 = param_5;
  uStack_24 = param_6;
  uStack_1c = param_7;
  local_18 = param_8;
  uVar5 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(uVar5,&local_30);
  return;
}

