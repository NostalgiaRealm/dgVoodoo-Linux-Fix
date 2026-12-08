/*
 * FUN_18015d400 at 18015d400
 * undefined FUN_18015d400(void)
 * Address ranges: 18015d400-18015d45f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18015d400(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *param_1;
  if (*(ulonglong *)(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 0xb78) <=
      *(ulonglong *)(param_1[1] + 0x20)) {
    FUN_18014ea10(lVar1,0,0,0);
    FUN_180207640(*(longlong *)(*(longlong *)(lVar1 + 0xf6e0) + 0x1548) + 8,0);
  }
  return;
}

