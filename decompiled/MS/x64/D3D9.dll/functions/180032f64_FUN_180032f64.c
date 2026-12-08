/*
 * FUN_180032f64 at 180032f64
 * bool __fastcall FUN_180032f64(longlong param_1, undefined8 param_2, undefined8 param_3)
 * Address ranges: 180032f64-180032f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180032f64(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x70) + 0x58))
                    (*(longlong **)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x94),
                     *(undefined4 *)(param_1 + 0x98),0,1,param_2,param_3);
  return iVar1 == 0;
}

