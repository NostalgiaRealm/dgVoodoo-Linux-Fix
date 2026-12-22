/*
 * FUN_100880f7 at 100880f7
 * undefined __fastcall FUN_100880f7(int param_1)
 * Address ranges: 100880f7-10088169
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __fastcall FUN_100880f7(int param_1)

{
  int *piVar1;
  bool bVar2;
  LPCRITICAL_SECTION lpCriticalSection;
  
  piVar1 = *(int **)(param_1 + 0x24);
  lpCriticalSection = (LPCRITICAL_SECTION)(*(int *)(param_1 + -0x80) + 0x4a0);
  EnterCriticalSection(lpCriticalSection);
  bVar2 = FUN_100b8b06(piVar1);
  if ((*(char *)((int)piVar1 + 0xd5e) == '\0') && (bVar2 == (bool)*(char *)((int)piVar1 + 0xd5d))) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  LeaveCriticalSection(lpCriticalSection);
  if (bVar2) {
    FUN_100cfca0(*(int *)(*(int *)(param_1 + 0x24) + 8) * 0x1700 +
                 *(int *)(param_1 + -0x80) + 0x1880);
    FUN_100b9e1c(*(void **)(param_1 + -0x80),*(int **)(param_1 + 0x24),'\x01');
  }
  return;
}

