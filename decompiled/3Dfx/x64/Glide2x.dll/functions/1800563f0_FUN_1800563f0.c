/*
 * FUN_1800563f0 at 1800563f0
 * undefined __fastcall FUN_1800563f0(longlong param_1)
 * Address ranges: 1800563f0-18005649f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800563f0(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_1800569ac(param_1,-1,0,(longlong *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  FUN_180056bd0(param_1);
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x68) == 0) {
      puVar1 = (ulonglong *)&DAT_00000008;
      goto LAB_18005644c;
    }
    do {
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x60) + (uVar3 * 9 + 2) * 8);
LAB_18005644c:
      FUN_180056758(param_1,puVar1);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x68));
  }
  FUN_18005d7d0(*(LPVOID *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Could not recover jumptable at 0x000180056499. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}

