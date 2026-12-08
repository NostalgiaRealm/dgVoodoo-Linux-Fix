/*
 * FUN_180018e08 at 180018e08
 * undefined __cdecl FUN_180018e08(longlong param_1, uint param_2)
 * Address ranges: 180018e08-180018e73
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018e08(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180061830((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (7 < (int)param_2) {
      param_2 = 7;
    }
    if (param_2 != *(byte *)((longlong)plVar1 + 0x114)) {
      (**(code **)(*plVar1 + 0x138))(plVar1,param_2);
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x114) = (char)param_2;
    }
    FUN_180061820((uint *)(param_1 + 0x60));
  }
  return;
}

