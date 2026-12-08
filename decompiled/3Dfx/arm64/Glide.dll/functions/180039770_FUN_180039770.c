/*
 * FUN_180039770 at 180039770
 * undefined __cdecl FUN_180039770(longlong param_1, byte param_2, byte param_3)
 * Address ranges: 180039770-1800397d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180039770(longlong param_1,byte param_2,byte param_3)

{
  ulonglong uVar1;
  
  uVar1 = FUN_180038ff0(param_1,param_2,param_3);
  if ((uVar1 & 1) == 0) {
    FUN_18001e770(*(longlong *)(param_1 + 0x60));
    FUN_180038f90(param_1);
    FUN_180038e70(param_1,param_2,param_3);
    LeaveCriticalSection
              ((LPCRITICAL_SECTION)(*(longlong *)(*(longlong *)(param_1 + 0x60) + 0x31b0) + 0x620));
  }
  return;
}

