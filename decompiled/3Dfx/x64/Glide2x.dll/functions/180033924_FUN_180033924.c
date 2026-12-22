/*
 * FUN_180033924 at 180033924
 * undefined __fastcall FUN_180033924(longlong param_1)
 * Address ranges: 180033924-180033970
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180033924(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 8);
  (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x90),0);
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31c0) + 8);
                    /* WARNING: Could not recover jumptable at 0x00018003396d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x98),0);
  return;
}

