/*
 * FUN_1800ab67c at 1800ab67c
 * bool __fastcall FUN_1800ab67c(longlong param_1, undefined8 param_2)
 * Address ranges: 1800ab67c-1800ab6ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ab67c(longlong param_1,undefined8 param_2)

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

