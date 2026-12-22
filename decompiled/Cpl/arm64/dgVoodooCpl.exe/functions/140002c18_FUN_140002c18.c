/*
 * FUN_140002c18 at 140002c18
 * undefined8 __cdecl FUN_140002c18(longlong param_1, int param_2)
 * Address ranges: 140002c18-140002c57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_140002c18(longlong param_1,int param_2)

{
  if (param_2 == 0x413) {
    *(byte *)(*(longlong *)(param_1 + 0x10) + 0x20b) =
         *(byte *)(*(longlong *)(param_1 + 0x10) + 0x20b) ^ 1;
  }
  (**(code **)(**(longlong **)(param_1 + 0x18) + 0x10))(*(longlong **)(param_1 + 0x18),1);
  return 1;
}

