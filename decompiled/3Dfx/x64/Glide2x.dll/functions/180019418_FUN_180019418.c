/*
 * FUN_180019418 at 180019418
 * bool __fastcall FUN_180019418(longlong param_1)
 * Address ranges: 180019418-1800194a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180019418(longlong param_1)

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
    FUN_180047ab8(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(ulonglong *)(param_1 + 0x3228));
    FUN_180047ffc(*(longlong *)(*(longlong *)(param_1 + 0x31c0) + 0x1548),
                  *(longlong *)(param_1 + 0x3228));
  }
  return param_1 != lVar3;
}

