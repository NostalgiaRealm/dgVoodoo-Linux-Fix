/*
 * FUN_1800276d4 at 1800276d4
 * undefined __fastcall FUN_1800276d4(longlong param_1)
 * Address ranges: 1800276d4-180027726
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800276d4(longlong param_1)

{
  longlong *plVar1;
  
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 8);
  (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x2c0),0);
  plVar1 = *(longlong **)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3340) + 8);
                    /* WARNING: Could not recover jumptable at 0x000180027723. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x2c8),0);
  return;
}

