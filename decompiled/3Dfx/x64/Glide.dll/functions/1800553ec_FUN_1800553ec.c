/*
 * FUN_1800553ec at 1800553ec
 * undefined __fastcall FUN_1800553ec(longlong param_1)
 * Address ranges: 1800553ec-18005548b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800553ec(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong uVar1;
  
  FUN_180055b44(param_1,-1,0,(longlong *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  FUN_180055d68(param_1);
  for (uVar1 = 0; (uint)uVar1 < *(uint *)(param_1 + 0x68); uVar1 = (ulonglong)((uint)uVar1 + 1)) {
    FUN_1800558f0(param_1,(ulonglong *)(*(longlong *)(param_1 + 0x60) + (uVar1 * 9 + 2) * 8));
  }
  FUN_18005c7e8(*(LPVOID *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Could not recover jumptable at 0x000180055485. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}

