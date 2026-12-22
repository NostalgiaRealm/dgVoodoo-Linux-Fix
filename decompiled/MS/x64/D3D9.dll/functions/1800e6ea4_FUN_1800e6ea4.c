/*
 * FUN_1800e6ea4 at 1800e6ea4
 * undefined __fastcall FUN_1800e6ea4(longlong param_1)
 * Address ranges: 1800e6ea4-1800e6f43
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800e6ea4(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong uVar1;
  
  FUN_1800e7600(param_1,-1,0,(longlong *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  FUN_1800e7824(param_1);
  for (uVar1 = 0; (uint)uVar1 < *(uint *)(param_1 + 0x68); uVar1 = (ulonglong)((uint)uVar1 + 1)) {
    FUN_1800e73ac(param_1,(ulonglong *)(*(longlong *)(param_1 + 0x60) + (uVar1 * 9 + 2) * 8));
  }
  FUN_1800f9cf0(*(LPVOID *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Could not recover jumptable at 0x0001800e6f3d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}

