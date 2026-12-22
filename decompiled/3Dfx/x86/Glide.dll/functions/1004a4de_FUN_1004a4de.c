/*
 * FUN_1004a4de at 1004a4de
 * undefined __fastcall FUN_1004a4de(void * param_1)
 * Address ranges: 1004a4de-1004a547
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004a4de(void *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  
  FUN_1004aa61(param_1,-1,0,(int *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  FUN_1004aaa6(param_1);
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x44); uVar1 = uVar1 + 1) {
    FUN_1004a7c6(param_1,(uint *)(*(int *)((int)param_1 + 0x40) + 0x10 + uVar1 * 0x38));
  }
  thunk_FUN_100503f6(*(LPVOID *)((int)param_1 + 0x3c));
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

