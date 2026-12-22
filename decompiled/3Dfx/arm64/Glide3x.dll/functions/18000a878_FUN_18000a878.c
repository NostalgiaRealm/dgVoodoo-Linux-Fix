/*
 * FUN_18000a878 at 18000a878
 * undefined __cdecl FUN_18000a878(longlong param_1, int param_2)
 * Address ranges: 18000a878-18000a8e3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a878(longlong param_1,int param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180063ef0((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(int *)((longlong)plVar1 + 0x139)) {
      (**(code **)(*plVar1 + 0x148))(plVar1,param_2 != 0);
      *(int *)(*(longlong *)(param_1 + 0x18) + 0x139) = param_2;
    }
    FUN_180063ee0((uint *)(param_1 + 0x60));
  }
  return;
}

