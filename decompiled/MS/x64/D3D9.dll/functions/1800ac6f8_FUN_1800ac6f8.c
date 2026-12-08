/*
 * FUN_1800ac6f8 at 1800ac6f8
 * bool __fastcall FUN_1800ac6f8(longlong param_1, undefined8 param_2)
 * Address ranges: 1800ac6f8-1800ac727
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ac6f8(longlong param_1,undefined8 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x20) + 0x48))
                     (*(longlong **)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28));
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x58))(plVar1,param_2);
  }
  return plVar1 != (longlong *)0x0;
}

