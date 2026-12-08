/*
 * FUN_18004b9d4 at 18004b9d4
 * undefined __fastcall FUN_18004b9d4(longlong param_1, undefined4 param_2, undefined4 param_3)
 * Address ranges: 18004b9d4-18004ba1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b9d4(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_18004989c(param_1);
  FUN_1800499dc(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004ba19. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x1f0))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

