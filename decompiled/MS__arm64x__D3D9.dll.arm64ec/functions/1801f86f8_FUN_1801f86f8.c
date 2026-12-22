/*
 * FUN_1801f86f8 at 1801f86f8
 * undefined FUN_1801f86f8(void)
 * Address ranges: 1801f86f8-1801f876f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1801f86f8(longlong param_1,uint param_2,longlong param_3,int param_4)

{
  code *extraout_x11;
  
  param_1 = param_1 + (ulonglong)param_2 * 0x18c0;
  if (((param_3 != *(longlong *)(param_1 + 0xb70)) || (param_4 != *(int *)(param_1 + 0xb78))) ||
     (*(int *)(param_1 + 0xb7c) != 0)) {
    *(longlong *)(param_1 + 0xb70) = param_3;
    *(int *)(param_1 + 0xb78) = param_4;
    *(undefined4 *)(param_1 + 0xb7c) = 0;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)();
  }
  return;
}

