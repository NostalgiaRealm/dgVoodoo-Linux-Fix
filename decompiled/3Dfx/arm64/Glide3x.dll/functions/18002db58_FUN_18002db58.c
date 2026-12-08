/*
 * FUN_18002db58 at 18002db58
 * undefined __cdecl FUN_18002db58(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 18002db58-18002db5f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002db58(longlong param_1,byte param_2,byte param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_18002d230(param_1,(uint)param_2,(uint)param_3);
  if ((uVar1 & 1) == 0) {
    FUN_180011be8(*(longlong *)(param_1 + 0x280));
    FUN_18002d1d0(param_1);
    FUN_18002d0b0(param_1,param_2,param_3);
    LeaveCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330) + 0x620))
    ;
  }
  return;
}

