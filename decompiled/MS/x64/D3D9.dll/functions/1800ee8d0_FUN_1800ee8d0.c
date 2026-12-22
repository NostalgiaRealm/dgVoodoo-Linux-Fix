/*
 * FUN_1800ee8d0 at 1800ee8d0
 * undefined8 __fastcall FUN_1800ee8d0(longlong * param_1, longlong * param_2, undefined8 * param_3)
 * Address ranges: 1800ee8d0-1800ee923
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_1800ee8d0(longlong *param_1,longlong *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  
  if (((*param_2 == 0) && (param_2[1] == 0x46000000000000c0)) ||
     ((*param_2 == 0x40e251958ba5fb08 && (param_2[1] == 0x2013a9c980d58ac)))) {
    *param_3 = param_1;
    (**(code **)(*param_1 + 8))();
    uVar1 = 0;
  }
  else {
    *param_3 = 0;
    uVar1 = 0x80004002;
  }
  return uVar1;
}

