/*
 * FUN_180051058 at 180051058
 * undefined FUN_180051058(void)
 * Address ranges: 180051058-1800510b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180051058(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_1[1] + 0x20)) {
    FUN_1800435d0(lVar1,0,0,0);
    FUN_1800e4308(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 8,0);
  }
  return;
}

