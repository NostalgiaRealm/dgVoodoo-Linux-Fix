/*
 * FUN_1800867b8 at 1800867b8
 * undefined FUN_1800867b8(void)
 * Address ranges: 1800867b8-18008686b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800867b8(longlong param_1,ulonglong param_2,int param_3)

{
  longlong *plVar1;
  undefined8 local_30;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_1800e1318(*(undefined8 *)(param_1 + -0x90),param_2,param_1 + -0xe0);
  plVar1 = *(longlong **)(*(longlong *)(param_1 + -0x88) + 8);
  (**(code **)(*plVar1 + 0x78))
            (plVar1,*(undefined8 *)(param_1 + -0x28),
             (int)param_2 + *(int *)(param_1 + -0xa4) * param_3);
  local_30 = 0;
  local_28 = FUN_1800a4a30(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xbc),param_2 & 0xffffffff);
  local_24 = FUN_1800a4a78(param_1 + -0xe0,*(undefined4 *)(param_1 + -0xb8));
  (**(code **)(*(longlong *)(param_1 + -0xe0) + 0x10))
            (param_1 + -0xe0,(int)param_2 + *(int *)(param_1 + -0xa4) * param_3,&local_30);
  (*__imp_KERNEL32_dll_LeaveCriticalSection)(*(longlong *)(param_1 + -0x90) + 0x620);
  return 0;
}

