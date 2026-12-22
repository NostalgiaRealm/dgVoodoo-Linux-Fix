/*
 * FUN_180167ef0 at 180167ef0
 * undefined FUN_180167ef0(void)
 * Address ranges: 180167ef0-180167fff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180167ef0(longlong param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  code *extraout_x11;
  
  uVar5 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  (*extraout_x11)(uVar5,0);
  uVar4 = param_2 * 4;
  uVar1 = uVar4 + 1;
  uVar2 = uVar4 + 2;
  *(undefined4 *)(param_1 + (ulonglong)uVar4 * 4 + 0x6e20) = *param_3;
  uVar3 = uVar4 + 3;
  *(undefined4 *)(param_1 + (ulonglong)uVar1 * 4 + 0x6e20) = param_3[1];
  *(undefined4 *)(param_1 + (ulonglong)uVar2 * 4 + 0x6e20) = param_3[2];
  *(undefined4 *)(param_1 + (ulonglong)uVar3 * 4 + 0x6e20) = param_3[3];
  *(undefined1 *)(param_1 + 0xf691) = 1;
  *(undefined4 *)(param_1 + (ulonglong)uVar4 * 4 + 0x6470) = *param_3;
  *(undefined4 *)(param_1 + (ulonglong)uVar1 * 4 + 0x6470) = param_3[1];
  *(undefined4 *)(param_1 + (ulonglong)uVar2 * 4 + 0x6470) = param_3[2];
  *(undefined4 *)(param_1 + (ulonglong)uVar3 * 4 + 0x6470) = param_3[3];
  *(undefined1 *)(param_1 + 0xf6c3) = 1;
  *(undefined4 *)(param_1 + (ulonglong)uVar4 * 4 + 0x51d0) = *param_3;
  *(undefined4 *)(param_1 + (ulonglong)uVar1 * 4 + 0x51d0) = param_3[1];
  *(undefined4 *)(param_1 + (ulonglong)uVar2 * 4 + 0x51d0) = param_3[2];
  *(undefined4 *)(param_1 + (ulonglong)uVar3 * 4 + 0x51d0) = param_3[3];
  *(undefined1 *)(param_1 + 0xf6b4) = 1;
  return;
}

