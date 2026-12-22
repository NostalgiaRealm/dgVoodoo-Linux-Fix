/*
 * FUN_18004933c at 18004933c
 * undefined __fastcall FUN_18004933c(longlong param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * Address ranges: 18004933c-180049375
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004933c(longlong param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_1800485c0(param_1);
                    /* WARNING: Could not recover jumptable at 0x00018004936f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x108))
            (*(longlong **)(param_1 + 0x688),param_2,param_3,param_4);
  return;
}

