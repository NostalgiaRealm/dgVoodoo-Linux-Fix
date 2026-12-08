/*
 * FUN_1800184a0 at 1800184a0
 * undefined __cdecl FUN_1800184a0(longlong param_1, uint param_2)
 * Address ranges: 1800184a0-180018507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800184a0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_1800609c0((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(ushort *)((longlong)plVar1 + 0x141)) {
      (**(code **)(*plVar1 + 0x1a8))(plVar1,param_2);
      *(short *)(*(longlong *)(param_1 + 0x18) + 0x141) = (short)param_2;
    }
    FUN_1800609b0((uint *)(param_1 + 0x60));
  }
  return;
}

