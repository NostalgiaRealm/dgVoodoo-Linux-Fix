/*
 * FUN_1800185c0 at 1800185c0
 * undefined __cdecl FUN_1800185c0(longlong param_1, uint param_2)
 * Address ranges: 1800185c0-18001861f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800185c0(longlong param_1,uint param_2)

{
  longlong *plVar1;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_1800611f0((uint *)(param_1 + 0x60));
    plVar1 = *(longlong **)(param_1 + 0x18);
    if (param_2 != *(byte *)((longlong)plVar1 + 0x137)) {
      (**(code **)(*plVar1 + 0x120))(plVar1,param_2);
      *(char *)(*(longlong *)(param_1 + 0x18) + 0x137) = (char)param_2;
    }
    FUN_1800611e0((uint *)(param_1 + 0x60));
  }
  return;
}

