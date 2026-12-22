/*
 * FUN_180023a50 at 180023a50
 * undefined __cdecl FUN_180023a50(undefined8 * param_1)
 * Address ranges: 180023a50-180023a8b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180023a50(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18000c4d8(plVar2);
  thunk_FUN_180001130(plVar2 + 0x54d,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

