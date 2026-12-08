/*
 * FUN_180018078 at 180018078
 * undefined __cdecl FUN_180018078(longlong param_1, uint param_2)
 * Address ranges: 180018078-1800180f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180018078(longlong param_1,uint param_2)

{
  uint uVar1;
  longlong *extraout_x10;
  
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_1800609c0((uint *)(param_1 + 0x60));
    uVar1 = FUN_18001f350(*(longlong *)(param_1 + 0x18),param_2);
    if (uVar1 != *(uint *)((longlong)extraout_x10 + 0x10a)) {
      (**(code **)(*extraout_x10 + 0x158))(extraout_x10,uVar1);
      *(uint *)(*(longlong *)(param_1 + 0x18) + 0x10a) = uVar1;
    }
    FUN_1800609b0((uint *)(param_1 + 0x60));
  }
  return;
}

