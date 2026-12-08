/*
 * FUN_18000c37c at 18000c37c
 * bool __fastcall FUN_18000c37c(longlong param_1)
 * Address ranges: 18000c37c-18000c406
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000c37c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548);
  lVar3 = *(longlong *)(lVar2 + 0xb88);
  *(longlong *)(lVar2 + 0xb88) = param_1;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548) + 0x684);
  *piVar1 = *piVar1 + 1;
  if (param_1 != lVar3) {
    FUN_18004a0c4(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(ulonglong *)(param_1 + 0x33a8));
    FUN_18004a608(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(longlong *)(param_1 + 0x33a8));
  }
  return param_1 != lVar3;
}

