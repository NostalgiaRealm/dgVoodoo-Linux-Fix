/*
 * FUN_180018b0c at 180018b0c
 * bool __fastcall FUN_180018b0c(longlong param_1)
 * Address ranges: 180018b0c-180018b96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180018b0c(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548);
  lVar3 = *(longlong *)(lVar2 + 0xb88);
  *(longlong *)(lVar2 + 0xb88) = param_1;
  piVar1 = (int *)(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548) + 0x684);
  *piVar1 = *piVar1 + 1;
  if (param_1 != lVar3) {
    FUN_1800468f4(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_1 + 0x3228));
    FUN_180046e0c(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 0x3228));
  }
  return param_1 != lVar3;
}

