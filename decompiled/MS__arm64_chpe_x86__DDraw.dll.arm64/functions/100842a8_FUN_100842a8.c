/*
 * FUN_100842a8 at 100842a8
 * undefined FUN_100842a8(void)
 * Address ranges: 100842a8-100843b3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100842a8(int param_1,undefined4 param_2,undefined4 param_3)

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
  
  local_30 = param_2;
  local_2c[0] = param_3;
  (*(code *)PTR_FUN_100c90b0)(param_1 + 0x1c);
  uVar5 = 1;
  iVar1 = FUN_10084520(param_1,&local_30);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_10084780(iVar1 + 4,local_2c);
    if (piVar2 == (int *)0x0) {
      local_2c[0] = 0xffffffff;
      piVar2 = (int *)FUN_10084780(extraout_x15 & 0xffffffff,local_2c);
      if (piVar2 == (int *)0x0) goto LAB_10084390;
    }
    if ((piVar2[3] == 0) || (*(int *)(*piVar2 + 0x20) == 3)) {
      uVar3 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
      uVar4 = (*extraout_w11)(uVar3);
      uVar5 = 1;
      if (*(ulonglong *)(piVar2 + 4) <= uVar4) goto LAB_10084390;
    }
    uVar5 = 0;
  }
LAB_10084390:
  (*(code *)PTR_FUN_100c9100)(param_1 + 0x1c);
  return uVar5;
}

