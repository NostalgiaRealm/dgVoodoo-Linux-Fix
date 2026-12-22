/*
 * FUN_180199260 at 180199260
 * undefined FUN_180199260(void)
 * Address ranges: 180199260-1801992eb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180199260(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 uVar4;
  code *extraout_x11;
  code *extraout_x11_00;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  lVar2 = (*extraout_x11)();
  if ((lVar2 == 0) || (uVar3 = FUN_180199148(param_1), (uVar3 & 1) == 0)) {
    uVar4 = 0;
  }
  else {
    (*(code *)puVar1)(0x18021e000);
    (*extraout_x11_00)(param_1,param_2,param_3);
    uVar4 = 1;
  }
  return uVar4;
}

