/*
 * FUN_100187d0 at 100187d0
 * undefined FUN_100187d0(void)
 * Address ranges: 100187d0-10018923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_100187d0(int param_1,undefined8 *param_2)

{
  code *extraout_w11;
  
  FUN_10017f28(param_1);
  (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
  (*extraout_w11)(param_1);
  FUN_10017308(param_1,1);
  *param_2 = 0;
  *(undefined8 *)((int)param_2 + 0xc) = 0;
  *(undefined4 *)((int)param_2 + 0x14) = 0;
  *(undefined4 *)((int)param_2 + 0x2c) = 0;
  *(int *)(param_2 + 5) = *(int *)(param_1 + 0x2d68) - *(int *)(param_1 + 0x2d98);
  *(int *)(param_2 + 1) = *(int *)(param_1 + 0x2d48) - *(int *)(param_1 + 0x2d78);
  param_2[3] = *(longlong *)(param_1 + 0x2d58) - *(longlong *)(param_1 + 0x2d88);
  *(int *)(param_2 + 4) = *(int *)(param_1 + 0x2d60) - *(int *)(param_1 + 0x2d90);
  *(int *)((int)param_2 + 0x24) = *(int *)(param_1 + 0x2d64) - *(int *)(param_1 + 0x2d94);
  FUN_10017090(param_1);
  (*(code *)PTR_FUN_100b2090)(*(int *)(param_1 + 0x3680) + 0x4a0);
  return param_2;
}

