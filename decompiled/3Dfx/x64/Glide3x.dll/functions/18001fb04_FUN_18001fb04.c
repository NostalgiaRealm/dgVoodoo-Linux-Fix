/*
 * FUN_18001fb04 at 18001fb04
 * undefined __fastcall FUN_18001fb04(undefined8 * param_1)
 * Address ranges: 18001fb04-18001fb3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001fb04(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18000a298(plVar2);
  FUN_180060130(plVar2 + 0x54d,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

