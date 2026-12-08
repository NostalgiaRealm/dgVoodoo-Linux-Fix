/*
 * FUN_1800209f4 at 1800209f4
 * undefined __fastcall FUN_1800209f4(undefined8 * param_1)
 * Address ranges: 1800209f4-180020a2f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800209f4(undefined8 *param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  
  puVar1 = (undefined8 *)*param_1;
  plVar2 = (longlong *)param_1[1];
  FUN_18000a658(plVar2);
  FUN_180061470(plVar2 + 0x54d,puVar1,(ulonglong)*(uint *)(plVar2 + 0x1d));
  return;
}

