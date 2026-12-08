/*
 * FUN_18004e390 at 18004e390
 * undefined __fastcall FUN_18004e390(longlong param_1, longlong param_2)
 * Address ranges: 18004e390-18004e3df
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004e390(longlong param_1,longlong param_2)

{
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_2 + 0x20)) {
    FUN_18004a0c0(param_1,0,0,0);
    FUN_1800e30e4(*(longlong *)(*(longlong *)(param_1 + 0xf6e0) + 0x1548) + 8,'\0');
  }
  return;
}

