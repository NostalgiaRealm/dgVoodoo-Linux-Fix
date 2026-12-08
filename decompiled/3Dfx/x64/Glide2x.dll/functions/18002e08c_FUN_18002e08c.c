/*
 * FUN_18002e08c at 18002e08c
 * undefined __fastcall FUN_18002e08c(undefined8 * param_1)
 * Address ranges: 18002e08c-18002e0c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002e08c(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18001f360(plVar2);
  FUN_18005ee50(plVar2 + 0x53a,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

