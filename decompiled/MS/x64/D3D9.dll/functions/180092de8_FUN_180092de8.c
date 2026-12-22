/*
 * FUN_180092de8 at 180092de8
 * undefined __fastcall FUN_180092de8(longlong param_1, undefined4 * param_2)
 * Address ranges: 180092de8-180092e41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180092de8(longlong param_1,undefined4 *param_2)

{
  (**(code **)(**(longlong **)(param_1 + -0x90) + 0x38))
            (*(longlong **)(param_1 + -0x90),*(undefined8 *)(param_1 + 0x38),*param_2,param_2[1],
             param_2[2],param_2[3],param_2[4],*(undefined8 *)(param_2 + 6),param_2[8],
             *(undefined8 *)(param_2 + 10),param_2[0xc]);
  return;
}

