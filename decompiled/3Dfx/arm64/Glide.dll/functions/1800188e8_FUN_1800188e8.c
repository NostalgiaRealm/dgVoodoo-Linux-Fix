/*
 * FUN_1800188e8 at 1800188e8
 * undefined __cdecl FUN_1800188e8(longlong param_1, undefined4 param_2)
 * Address ranges: 1800188e8-18001893b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800188e8(longlong param_1,undefined4 param_2)

{
  if (*(char *)(param_1 + 100) != '\0') {
    FUN_180061830((uint *)(param_1 + 0x60));
    (**(code **)(**(longlong **)(param_1 + 0x18) + 0xb0))(*(longlong **)(param_1 + 0x18),param_2);
    *(char *)(*(longlong *)(param_1 + 0x18) + 0xf0) = (char)param_2;
    FUN_180061820((uint *)(param_1 + 0x60));
  }
  return;
}

