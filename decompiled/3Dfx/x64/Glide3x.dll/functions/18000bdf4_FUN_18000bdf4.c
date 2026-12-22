/*
 * FUN_18000bdf4 at 18000bdf4
 * bool __fastcall FUN_18000bdf4(longlong param_1)
 * Address ranges: 18000bdf4-18000be7e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18000bdf4(longlong param_1)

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
    FUN_180048cb4(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(ulonglong *)(param_1 + 0x33a8));
    FUN_1800491cc(*(longlong *)(*(longlong *)(param_1 + 0x3340) + 0x1548),
                  *(longlong *)(param_1 + 0x33a8));
  }
  return param_1 != lVar3;
}

