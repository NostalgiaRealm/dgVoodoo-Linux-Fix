/*
 * FUN_180048ac0 at 180048ac0
 * undefined __fastcall FUN_180048ac0(longlong param_1, undefined4 param_2, undefined8 param_3)
 * Address ranges: 180048ac0-180048b00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180048ac0(longlong param_1,undefined4 param_2,undefined8 param_3)

{
  FUN_1800466b4(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180048afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)(param_1 + 0x688) + 0x268))
            (*(longlong **)(param_1 + 0x688),param_2,param_3);
  return;
}

