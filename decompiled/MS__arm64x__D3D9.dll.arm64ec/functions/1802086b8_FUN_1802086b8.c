/*
 * FUN_1802086b8 at 1802086b8
 * undefined FUN_1802086b8(void)
 * Address ranges: 1802086b8-180208737
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1802086b8(longlong param_1,longlong *param_2,longlong *param_3,int param_4)

{
  longlong lVar1;
  code *extraout_x11;
  
  *param_2 = param_3[1] + (ulonglong)(uint)(*(int *)(param_1 + 0x40) * param_4);
  param_2[1] = *param_3;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar1 = (*extraout_x11)();
  param_2[3] = lVar1;
  param_2[2] = lVar1 + (ulonglong)(uint)(*(int *)(param_1 + 0x40) * param_4);
  return;
}

