/*
 * FUN_18004d958 at 18004d958
 * undefined __cdecl FUN_18004d958(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004d958-18004d95f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d958(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_18004ca98(param_1);
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

