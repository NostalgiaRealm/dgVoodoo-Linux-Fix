/*
 * FUN_1800300a8 at 1800300a8
 * undefined __cdecl FUN_1800300a8(undefined8 * param_1)
 * Address ranges: 1800300a8-1800300e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800300a8(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_180021058(plVar2);
  thunk_FUN_180001270(plVar2 + 0x53a,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

