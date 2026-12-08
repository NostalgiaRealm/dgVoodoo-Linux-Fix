/*
 * FUN_180050f20 at 180050f20
 * undefined __cdecl FUN_180050f20(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 180050f20-180050f27
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180050f20(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_18004e4f0(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

