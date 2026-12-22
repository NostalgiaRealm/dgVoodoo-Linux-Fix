/*
 * FUN_1800e4ba8 at 1800e4ba8
 * undefined FUN_1800e4ba8(void)
 * Address ranges: 1800e4ba8-1800e4c3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e4ba8(longlong param_1,undefined8 param_2)

{
  uint uVar1;
  ulonglong uVar2;
  undefined8 local_50;
  longlong local_48;
  undefined4 local_40;
  longlong local_38;
  undefined4 local_30;
  
  FUN_1800e3df0();
  FUN_1800e3e90(param_1);
  uVar1 = *(uint *)(param_1 + 0xb50);
  local_38 = (**(code **)(**(longlong **)(*(longlong *)(param_1 + 0xb40) + 0x10) + 0x58))();
  local_30 = (undefined4)param_2;
  uVar2 = (ulonglong)uVar1 * 8;
  local_48 = local_38 + (uVar2 | 4);
  local_40 = (undefined4)((ulonglong)param_2 >> 0x20);
  local_38 = local_38 + uVar2;
  local_50 = 0x200000002;
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x210))
            (*(longlong **)(param_1 + 0x688),2,&local_48,&local_50);
  return;
}

