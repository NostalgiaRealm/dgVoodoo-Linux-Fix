/*
 * FUN_1802008d8 at 1802008d8
 * undefined FUN_1802008d8(void)
 * Address ranges: 1802008d8-18020098b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802008d8(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined *puVar3;
  undefined8 uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  undefined8 local_50;
  longlong local_48;
  undefined4 local_40;
  longlong local_38;
  undefined4 local_30;
  
  FUN_1801ff8c0();
  FUN_1801ff978(param_1);
  puVar3 = __hybrid_os_arm64x_dispatch_icall;
  uVar1 = *(uint *)(param_1 + 0xb50);
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  local_38 = (*extraout_x11)();
  uVar2 = (ulonglong)uVar1 * 8;
  local_30 = (undefined4)param_2;
  local_48 = local_38 + (uVar2 | 4);
  local_40 = (undefined4)((ulonglong)param_2 >> 0x20);
  local_38 = local_38 + uVar2;
  local_50 = 0x200000002;
  uVar4 = (*(code *)puVar3)(0x18021e000);
  (*extraout_x11_00)(uVar4,2,&local_48,&local_50);
  return;
}

