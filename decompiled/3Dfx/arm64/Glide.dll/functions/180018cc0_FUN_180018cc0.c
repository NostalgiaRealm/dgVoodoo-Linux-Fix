/*
 * FUN_180018cc0 at 180018cc0
 * undefined __cdecl FUN_180018cc0(longlong param_1, int param_2)
 * Address ranges: 180018cc0-180018d2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018cc0(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180061830((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(int *)((longlong)plVar1 + 0x139)) {
      (**(code **)(*plVar1 + 0x128))(plVar1,param_2 != 0);
      *(int *)(*(longlong *)(param_1 + 0x18) + 0x139) = param_2;
    }
    FUN_180061820((uint *)(param_1 + 0x60));
  }
  return;
}

