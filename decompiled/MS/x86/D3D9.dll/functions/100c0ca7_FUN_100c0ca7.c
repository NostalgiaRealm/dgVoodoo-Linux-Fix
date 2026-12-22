/*
 * FUN_100c0ca7 at 100c0ca7
 * undefined __fastcall FUN_100c0ca7(void * param_1)
 * Address ranges: 100c0ca7-100c0d10
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100c0ca7(void *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  
  FUN_100c122a(param_1,-1,0,(int *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  FUN_100c126f(param_1);
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x44); uVar1 = uVar1 + 1) {
    FUN_100c0f8f(param_1,(uint *)(*(int *)((int)param_1 + 0x40) + 0x10 + uVar1 * 0x38));
  }
  thunk_FUN_100d0aac(*(LPVOID *)((int)param_1 + 0x3c));
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

