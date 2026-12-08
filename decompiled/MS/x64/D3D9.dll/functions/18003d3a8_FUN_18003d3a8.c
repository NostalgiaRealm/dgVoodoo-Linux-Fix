/*
 * FUN_18003d3a8 at 18003d3a8
 * undefined __fastcall FUN_18003d3a8(longlong param_1)
 * Address ranges: 18003d3a8-18003d3ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18003d3a8(longlong param_1)

{
  longlong *plVar1;
  
  if (*(int *)(param_1 + 0x30) == 1) {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x10) + 8);
    (**(code **)(*plVar1 + 0x78))(plVar1,*(undefined8 *)(param_1 + 0x18),0);
  }
  return;
}

