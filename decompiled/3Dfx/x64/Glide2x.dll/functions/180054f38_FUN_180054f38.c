/*
 * FUN_180054f38 at 180054f38
 * undefined __fastcall FUN_180054f38(longlong param_1)
 * Address ranges: 180054f38-180054fd7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180054f38(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong uVar1;
  
  FUN_180055690(param_1,-1,0,(longlong *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  FUN_1800558b4(param_1);
  for (uVar1 = 0; (uint)uVar1 < *(uint *)(param_1 + 0x68); uVar1 = (ulonglong)((uint)uVar1 + 1)) {
    FUN_18005543c(param_1,(ulonglong *)(*(longlong *)(param_1 + 0x60) + (uVar1 * 9 + 2) * 8));
  }
  FUN_18005c338(*(LPVOID *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Could not recover jumptable at 0x000180054fd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}

