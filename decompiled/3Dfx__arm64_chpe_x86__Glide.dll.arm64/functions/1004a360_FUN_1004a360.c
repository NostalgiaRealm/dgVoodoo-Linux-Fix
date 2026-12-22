/*
 * FUN_1004a360 at 1004a360
 * undefined FUN_1004a360(void)
 * Address ranges: 1004a360-1004a48f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1004a360(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  code *extraout_w11;
  code *extraout_w11_00;
  undefined4 local_30;
  undefined4 local_2c;
  undefined8 local_28;
  
  local_28 = 0;
  iVar1 = *(int *)(param_1 + 0x138);
  FUN_1006f2e8(*(undefined4 *)(iVar1 + 0x3180),*(undefined4 *)(iVar1 + 0x3184),2,&local_28,0);
  iVar1 = *(int *)(param_1 + 0x138);
  local_30 = 0;
  local_2c = 0;
  uVar4 = FUN_100519e0(param_1 + 0x344,*(undefined4 *)(iVar1 + 0xa0),*(undefined4 *)(iVar1 + 0xa4),
                       *(undefined4 *)(param_1 + 0x28),*(undefined1 *)(*(int *)(iVar1 + 4) + 0x54),
                       &local_30,&local_2c);
  pcVar2 = __hybrid_WowA64DispatchIndirectCallCfgFunctionPointer;
  if ((uVar4 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x38c) != '\0') {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      (*extraout_w11)(uVar3);
      *(undefined4 *)(param_1 + 0x43c) = 0;
      uVar3 = (*pcVar2)();
      (*extraout_w11_00)(uVar3);
      *(undefined4 *)(param_1 + 0x438) = 0;
    }
    uVar5 = 1;
    *(undefined4 *)(param_1 + 0x438) = local_30;
    *(undefined4 *)(param_1 + 0x43c) = local_2c;
  }
  return uVar5;
}

