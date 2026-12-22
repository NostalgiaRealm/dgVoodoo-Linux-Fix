/*
 * FUN_18000a818 at 18000a818
 * undefined __cdecl FUN_18000a818(longlong param_1, uint param_2)
 * Address ranges: 18000a818-18000a877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18000a818(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180063ef0((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(byte *)((longlong)plVar1 + 0x137)) {
      (**(code **)(*plVar1 + 0x140))(plVar1,param_2);
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x137) = (char)param_2;
    }
    FUN_180063ee0((uint *)(param_1 + 0x60));
  }
  return;
}

