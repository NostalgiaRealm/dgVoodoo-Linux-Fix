/*
 * FUN_18002a3b8 at 18002a3b8
 * undefined __fastcall FUN_18002a3b8(undefined8 * param_1)
 * Address ranges: 18002a3b8-18002a3d1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002a3b8(undefined8 *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002a3cb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)param_1[1] + 0x300))
            ((longlong *)param_1[1],*(undefined4 *)(param_1 + 2),*param_1,0);
  return;
}

