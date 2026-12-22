/*
 * FUN_18002cd80 at 18002cd80
 * undefined __cdecl FUN_18002cd80(undefined8 * param_1)
 * Address ranges: 18002cd80-18002cd9b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002cd80(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002cd98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[1] + 0x300))
            ((longlong *)param_1[1],*(undefined4 *)(param_1 + 2),*param_1,0);
  return;
}

