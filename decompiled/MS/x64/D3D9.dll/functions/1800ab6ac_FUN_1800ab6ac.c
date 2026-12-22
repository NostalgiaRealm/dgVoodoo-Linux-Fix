/*
 * FUN_1800ab6ac at 1800ab6ac
 * bool __fastcall FUN_1800ab6ac(longlong param_1, undefined4 param_2)
 * Address ranges: 1800ab6ac-1800ab6d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800ab6ac(longlong param_1,undefined4 param_2)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)
           (**(code **)(**(longlong **)(param_1 + 0x60) + 0x48))
                     (*(longlong **)(param_1 + 0x60),*(undefined4 *)(param_1 + 0x68));
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,param_2);
  }
  return plVar1 != (longlong *)0x0;
}

