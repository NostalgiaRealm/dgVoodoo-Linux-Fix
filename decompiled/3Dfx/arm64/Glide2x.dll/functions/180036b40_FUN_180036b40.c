/*
 * FUN_180036b40 at 180036b40
 * undefined __cdecl FUN_180036b40(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180036b40-180036b47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180036b40(longlong param_1,byte param_2,byte param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_180036650(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_18001d880(*(longlong *)(param_1 + 0x60));
    FUN_1800365f0(param_1);
    FUN_1800364d0(param_1,param_2,param_3);
    LeaveCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31b0) + 0x620));
  }
  return;
}

