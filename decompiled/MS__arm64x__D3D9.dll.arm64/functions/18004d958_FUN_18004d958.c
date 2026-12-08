/*
 * FUN_18004d958 at 18004d958
 * undefined FUN_18004d958(void)
 * Address ranges: 18004d958-18004d9b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18004d958(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_1[1] + 0x20)) {
    FUN_180040010(lVar1,0,0,0);
    FUN_1800e8778(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 8,0);
  }
  return;
}

