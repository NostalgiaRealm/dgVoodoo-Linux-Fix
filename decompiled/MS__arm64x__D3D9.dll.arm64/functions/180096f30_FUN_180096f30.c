/*
 * FUN_180096f30 at 180096f30
 * undefined FUN_180096f30(void)
 * Address ranges: 180096f30-180096fcb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_180096f30(longlong param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
             undefined4 param_5,undefined8 param_6)

{
  undefined4 uVar1;
  longlong lVar2;
  
  FUN_1800fe980(*(longlong *)(param_1 + -0xa8) + 0x12c0);
  uVar1 = 0;
  lVar2 = (**(code **)(*(longlong *)(param_1 + -0x100) + 0xc0))(param_1 + -0x100,1);
  if (lVar2 != 0) {
    uVar1 = FUN_180094ee8(param_1 + -0x100,lVar2,param_2,param_3,param_4,param_5,param_6);
  }
  return uVar1;
}

