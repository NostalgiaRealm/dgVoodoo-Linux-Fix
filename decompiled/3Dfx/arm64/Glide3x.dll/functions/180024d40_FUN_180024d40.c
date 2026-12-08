/*
 * FUN_180024d40 at 180024d40
 * undefined __cdecl FUN_180024d40(undefined8 * param_1)
 * Address ranges: 180024d40-180024d7b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180024d40(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18000cb70(plVar2);
  thunk_FUN_1800010d8(plVar2 + 0x54d,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

