/*
 * FUN_1800dc868 at 1800dc868
 * undefined __fastcall FUN_1800dc868(undefined8 param_1, undefined8 * param_2, undefined8 param_3)
 * Address ranges: 1800dc868-1800dc8bc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dc868(undefined8 param_1,undefined8 *param_2,undefined8 param_3)

{
  LPCSTR lpszClass;
  BOOL BVar1;
  HMODULE hInstance;
  ulonglong uVar2;
  tagWNDCLASSEXA local_78;
  
  lpszClass = (LPCSTR)*param_2;
  hInstance = GetModuleHandleW((LPCWSTR)0x0);
  BVar1 = GetClassInfoExA(hInstance,lpszClass,&local_78);
  uVar2 = -(ulonglong)(BVar1 != 0) & (ulonglong)local_78.lpfnWndProc;
  if ((uVar2 == 0) && (uVar2 = (*(code *)param_2[1])(param_1,param_3), uVar2 == 0)) {
    return;
  }
  LOCK();
  *(int *)(uVar2 + 8) = *(int *)(uVar2 + 8) + 1;
  UNLOCK();
  return;
}

