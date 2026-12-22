/*
 * FUN_18002d3f0 at 18002d3f0
 * undefined __fastcall FUN_18002d3f0(undefined8 * param_1)
 * Address ranges: 18002d3f0-18002d42b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002d3f0(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18001e9c8(plVar2);
  FUN_18005e240(plVar2 + 0x53a,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

