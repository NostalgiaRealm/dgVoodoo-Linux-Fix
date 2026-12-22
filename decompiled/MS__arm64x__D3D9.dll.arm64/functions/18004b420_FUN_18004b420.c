/*
 * FUN_18004b420 at 18004b420
 * undefined FUN_18004b420(void)
 * Address ranges: 18004b420-18004b45b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004b420(undefined8 *param_1)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)*param_1;
  (**(code **)(*plVar1 + 0x1d8))(plVar1,0);
  *(uint *)(plVar1 + 500) = *(uint *)(plVar1 + 500) & 0x7fffffff;
  return;
}

