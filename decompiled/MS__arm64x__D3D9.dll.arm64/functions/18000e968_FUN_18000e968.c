/*
 * FUN_18000e968 at 18000e968
 * undefined FUN_18000e968(void)
 * Address ranges: 18000e968-18000ea3b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_18000e968(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(*(longlong *)(param_1 + 0x28) + 0xe78) >> 2 & 1) == 0) &&
     (*(int *)(DAT_1802472f0 + 0x30) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*__imp_KERNEL32_dll_TryEnterCriticalSection)(DAT_1802472f0);
    if (iVar2 == 0) {
      FUN_180003740();
    }
  }
  uVar3 = FUN_18000e248(param_1,param_2,param_3,param_4,1,param_5);
  if (bVar1) {
    (*__imp_KERNEL32_dll_LeaveCriticalSection)(DAT_1802472f0);
  }
  else {
    *(undefined4 *)(DAT_1802472f0 + 0x2c) = 0;
  }
  return uVar3;
}

