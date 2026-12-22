/*
 * FUN_18002c190 at 18002c190
 * undefined __cdecl FUN_18002c190(longlong * param_1)
 * Address ranges: 18002c190-18002c1bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002c190(longlong *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002c1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(longlong **)((longlong)param_1 + 0xc) + 0x2f8))
            (*(longlong **)((longlong)param_1 + 0xc),*(undefined4 *)((longlong)param_1 + 0x14),
             *param_1 + (ulonglong)*(uint *)(param_1 + 1) + 0xf & 0xfffffffffffffff0);
  return;
}

