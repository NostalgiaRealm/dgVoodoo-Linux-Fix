/*
 * FUN_18001f9dc at 18001f9dc
 * undefined __fastcall FUN_18001f9dc(longlong param_1)
 * Address ranges: 18001f9dc-18001fa3a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001f9dc(longlong param_1)

{
  ulonglong uVar1;
  
  FUN_18001f238(param_1,param_1);
  FUN_18004f28c(*(longlong **)(*(longlong *)(param_1 + 8) + 0x2978),
                *(longlong *)(*(longlong *)(param_1 + 8) + 0xa0),0);
  uVar1 = FUN_18004f3d8(*(longlong *)(*(longlong *)(param_1 + 8) + 0x2978),
                        *(longlong *)(param_1 + 0x10));
  if (((char)uVar1 == '\0') &&
     (*(char *)(*(longlong *)(*(longlong *)(param_1 + 8) + 8) + 0x20) == '\0')) {
    FUN_18001ffc0(param_1);
  }
  return;
}

