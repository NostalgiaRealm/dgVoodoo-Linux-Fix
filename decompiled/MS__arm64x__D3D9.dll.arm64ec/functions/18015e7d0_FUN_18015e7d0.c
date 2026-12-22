/*
 * FUN_18015e7d0 at 18015e7d0
 * undefined FUN_18015e7d0(void)
 * Address ranges: 18015e7d0-18015e82f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015e7d0(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_1[1] + 0x20)) {
    FUN_18014fa00(lVar1,0,0,0);
    FUN_1801ffee8(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 8,0);
  }
  return;
}

