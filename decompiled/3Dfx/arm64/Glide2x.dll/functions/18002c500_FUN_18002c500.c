/*
 * FUN_18002c500 at 18002c500
 * undefined __cdecl FUN_18002c500(undefined8 * param_1)
 * Address ranges: 18002c500-18002c51b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c500(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002c518. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[1] + 0x300))
            ((longlong *)param_1[1],*(undefined4 *)(param_1 + 2),*param_1,0);
  return;
}

