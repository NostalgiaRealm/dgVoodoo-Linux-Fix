/*
 * FUN_10064b60 at 10064b60
 * undefined FUN_10064b60(void)
 * Address ranges: 10064b60-10064c6b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_10064b60(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  code *extraout_w11;
  ulonglong extraout_x15;
  undefined8 uVar5;
  undefined4 local_30;
  undefined4 local_2c [3];
  
  local_2c[0] = 0;
  local_30 = param_2;
  (*(code *)PTR_FUN_100aa03c)(param_1 + 0x1c);
  uVar5 = 1;
  iVar1 = FUN_10064d00(param_1,&local_30);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_10064ee0(iVar1 + 4,local_2c);
    if (piVar2 == (int *)0x0) {
      local_2c[0] = 0xffffffff;
      piVar2 = (int *)FUN_10064ee0(extraout_x15 & 0xffffffff,local_2c);
      if (piVar2 == (int *)0x0) goto LAB_10064c48;
    }
    if ((piVar2[3] == 0) || (*(int *)(*piVar2 + 0x20) == 3)) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar4 = (*extraout_w11)(uVar3);
      uVar5 = 1;
      if (*(ulonglong *)(piVar2 + 4) <= uVar4) goto LAB_10064c48;
    }
    uVar5 = 0;
  }
LAB_10064c48:
  (*(code *)PTR_FUN_100aa090)(param_1 + 0x1c);
  return uVar5;
}

