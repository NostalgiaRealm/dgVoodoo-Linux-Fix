/*
 * FUN_180015070 at 180015070
 * undefined __fastcall FUN_180015070(longlong param_1, undefined8 param_2)
 * Address ranges: 180015070-1800150b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180015070(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  (**(code **)(**(longlong **)(lVar1 + 0x70) + 0x30))
            (*(longlong **)(lVar1 + 0x70),*(undefined4 *)(lVar1 + 0x94),
             *(undefined4 *)(lVar1 + 0x98),1);
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70) = param_2;
  return;
}

