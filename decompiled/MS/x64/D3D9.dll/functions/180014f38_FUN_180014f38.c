/*
 * FUN_180014f38 at 180014f38
 * undefined __fastcall FUN_180014f38(longlong param_1, undefined8 param_2)
 * Address ranges: 180014f38-180014f78
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180014f38(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 8);
  (**(code **)(**(longlong **)(lVar1 + 0x70) + 0x30))
            (*(longlong **)(lVar1 + 0x70),*(undefined4 *)(lVar1 + 0x94),
             *(undefined4 *)(lVar1 + 0x98),1);
  *(undefined8 *)(*(longlong *)(param_1 + 8) + 0x70) = param_2;
  return;
}

