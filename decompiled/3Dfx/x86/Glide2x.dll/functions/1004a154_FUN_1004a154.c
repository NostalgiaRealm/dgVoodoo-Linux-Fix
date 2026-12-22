/*
 * FUN_1004a154 at 1004a154
 * undefined __fastcall FUN_1004a154(void * param_1)
 * Address ranges: 1004a154-1004a1bd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_1004a154(void *param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  uint uVar1;
  
  FUN_1004a6d7(param_1,-1,0,(int *)0x0);
  lpCriticalSection = (LPCRITICAL_SECTION)((int)param_1 + 0xc);
  EnterCriticalSection(lpCriticalSection);
  FUN_1004a71c(param_1);
  for (uVar1 = 0; uVar1 < *(uint *)((int)param_1 + 0x44); uVar1 = uVar1 + 1) {
    FUN_1004a43c(param_1,(uint *)(*(int *)((int)param_1 + 0x40) + 0x10 + uVar1 * 0x38));
  }
  thunk_FUN_10050076(*(LPVOID *)((int)param_1 + 0x3c));
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  *(undefined4 *)((int)param_1 + 0x40) = 0;
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  *(undefined4 *)((int)param_1 + 0x44) = 0;
  LeaveCriticalSection(lpCriticalSection);
  DeleteCriticalSection(lpCriticalSection);
  return;
}

