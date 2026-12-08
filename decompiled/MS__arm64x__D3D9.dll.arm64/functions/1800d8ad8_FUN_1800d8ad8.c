/*
 * FUN_1800d8ad8 at 1800d8ad8
 * undefined FUN_1800d8ad8(void)
 * Address ranges: 1800d8ad8-1800d8b57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_1800d8ad8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined **local_30;
  undefined8 local_28;
  undefined1 local_20;
  
  local_30 = &PTR_FUN_18023c878;
  local_20 = 1;
  local_28 = (*__imp_KERNEL32_dll_CreateFileW)(param_2,0x80000000,1,0,3,0x80,0);
  uVar1 = FUN_1800d76c0(param_1,&local_30,param_3);
  FUN_180102330(&local_30);
  return uVar1;
}

