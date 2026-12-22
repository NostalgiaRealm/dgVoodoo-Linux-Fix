/*
 * FUN_180207348 at 180207348
 * undefined FUN_180207348(void)
 * Address ranges: 180207348-180207423
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180207348(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong *plVar2;
  ulonglong uVar3;
  code *extraout_x11;
  undefined8 uVar4;
  undefined4 local_30 [2];
  undefined8 local_28;
  
  local_30[0] = param_3;
  local_28 = param_2;
  thunk_FUN_18021cdd8(param_1 + 0x28);
  uVar4 = 1;
  lVar1 = FUN_180207560(param_1,&local_28);
  if (lVar1 != 0) {
    plVar2 = (longlong *)FUN_180207738(lVar1 + 8,local_30);
    if (plVar2 == (longlong *)0x0) {
      local_30[0] = 0xffffffff;
      plVar2 = (longlong *)FUN_180207738(lVar1 + 8,local_30);
      if (plVar2 == (longlong *)0x0) goto LAB_180207408;
    }
    if ((*(int *)((longlong)plVar2 + 0x14) == 0) || (*(int *)(*plVar2 + 0x30) == 3)) {
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      uVar3 = (*extraout_x11)();
      uVar4 = 1;
      if ((ulonglong)plVar2[3] <= uVar3) goto LAB_180207408;
    }
    uVar4 = 0;
  }
LAB_180207408:
  thunk_FUN_18021cdec(param_1 + 0x28);
  return uVar4;
}

