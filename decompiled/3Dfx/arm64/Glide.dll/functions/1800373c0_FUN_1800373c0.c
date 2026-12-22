/*
 * FUN_1800373c0 at 1800373c0
 * undefined __cdecl FUN_1800373c0(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 1800373c0-1800373c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800373c0(longlong param_1,byte param_2,byte param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_180036ed0(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_18001e100(*(longlong *)(param_1 + 0x60));
    FUN_180036e70(param_1);
    FUN_180036d50(param_1,param_2,param_3);
    LeaveCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31b0) + 0x620));
  }
  return;
}

