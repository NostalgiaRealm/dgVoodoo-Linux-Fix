/*
 * FUN_1800a4728 at 1800a4728
 * undefined FUN_1800a4728(void)
 * Address ranges: 1800a4728-1800a477b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800a4728(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x60) + 0x48))
                     (*(longlong **)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x68));
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_2);
  }
  return plVar1 != (longlong *)0x0;
}

