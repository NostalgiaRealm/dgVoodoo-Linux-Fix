/*
 * FUN_18002f828 at 18002f828
 * undefined __cdecl FUN_18002f828(undefined8 * param_1)
 * Address ranges: 18002f828-18002f863
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002f828(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_1800207d8(plVar2);
  thunk_FUN_180001270(plVar2 + 0x53a,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

