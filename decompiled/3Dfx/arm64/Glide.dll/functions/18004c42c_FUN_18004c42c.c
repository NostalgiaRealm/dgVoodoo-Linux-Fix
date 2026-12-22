/*
 * FUN_18004c42c at 18004c42c
 * undefined __cdecl FUN_18004c42c(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004c42c-18004c487
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c42c(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

