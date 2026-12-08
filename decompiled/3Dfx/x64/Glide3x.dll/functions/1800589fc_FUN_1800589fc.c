/*
 * FUN_1800589fc at 1800589fc
 * undefined __fastcall FUN_1800589fc(longlong param_1)
 * Address ranges: 1800589fc-180058aab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800589fc(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  ulonglong *puVar1;
  uint uVar2;
  ulonglong uVar3;
  
  FUN_180058fb8(param_1,-1,0,(longlong *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x10);
  EnterCriticalSection(lpCriticalSection);
  FUN_1800591dc(param_1);
  if (*(int *)(param_1 + 0x68) != 0) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x68) == 0) {
      puVar1 = (ulonglong *)&DAT_00000008;
      goto LAB_180058a58;
    }
    do {
      puVar1 = (ulonglong *)(*(longlong *)(param_1 + 0x60) + (uVar3 * 9 + 2) * 8);
LAB_180058a58:
      FUN_180058d64(param_1,puVar1);
      uVar2 = (int)uVar3 + 1;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)(param_1 + 0x68));
  }
  FUN_180060c00(*(LPVOID *)(param_1 + 0x58));
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  LeaveCriticalSection(lpCriticalSection);
                    /* WARNING: Could not recover jumptable at 0x000180058aa5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection(lpCriticalSection);
  return;
}

