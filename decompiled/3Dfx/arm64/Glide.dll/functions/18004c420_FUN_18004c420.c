/*
 * FUN_18004c420 at 18004c420
 * undefined __cdecl FUN_18004c420(longlong param_1, undefined4 param_2, undefined8 param_3, undefined8 param_4, undefined4 param_5)
 * Address ranges: 18004c420-18004c42b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004c420(longlong param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                  undefined4 param_5)

{
  FUN_180049c48(param_1);
  FUN_180049ce8(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x220))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4,param_5);
  return;
}

