/*
 * FUN_18004d5a4 at 18004d5a4
 * undefined __fastcall FUN_18004d5a4(longlong param_1, longlong param_2)
 * Address ranges: 18004d5a4-18004d5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d5a4(longlong param_1,longlong param_2)

{
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_2 + 0x20)) {
    FUN_180049350(param_1,0,0,0);
    FUN_1800e0ec4(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 8,'\0');
  }
  return;
}

