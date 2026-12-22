/*
 * FUN_18002b888 at 18002b888
 * undefined __cdecl FUN_18002b888(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 18002b888-18002b88f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002b888(longlong param_1,byte param_2,byte param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_18002b1c8(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_180011948(*(longlong *)(param_1 + 0x280));
    FUN_18002b168(param_1);
    FUN_18002b048(param_1,param_2,param_3);
    LeaveCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x280) + 0x3330) + 0x620))
    ;
  }
  return;
}

