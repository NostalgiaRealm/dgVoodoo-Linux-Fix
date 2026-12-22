/*
 * FUN_180018fb8 at 180018fb8
 * bool __fastcall FUN_180018fb8(longlong param_1)
 * Address ranges: 180018fb8-180019042
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180018fb8(longlong param_1)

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
    FUN_180046da8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_1 + 0x3228));
    FUN_1800472c0(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 0x3228));
  }
  return param_1 != lVar3;
}

