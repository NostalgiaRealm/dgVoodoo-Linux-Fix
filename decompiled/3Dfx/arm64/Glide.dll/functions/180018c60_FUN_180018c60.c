/*
 * FUN_180018c60 at 180018c60
 * undefined __cdecl FUN_180018c60(longlong param_1, uint param_2)
 * Address ranges: 180018c60-180018cbf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018c60(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180061830((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(byte *)((longlong)plVar1 + 0x137)) {
      (**(code **)(*plVar1 + 0x120))(plVar1,param_2);
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x137) = (char)param_2;
    }
    FUN_180061820((uint *)(param_1 + 0x60));
  }
  return;
}

