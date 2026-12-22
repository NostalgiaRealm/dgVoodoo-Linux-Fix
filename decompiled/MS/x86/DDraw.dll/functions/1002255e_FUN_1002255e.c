/*
 * FUN_1002255e at 1002255e
 * undefined __thiscall FUN_1002255e(void * this, HWND param_1)
 * Address ranges: 1002255e-100225ee
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002255e(void *this,HWND param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  char cVar1;
  BOOL BVar2;
  int *piVar3;
  
  BVar2 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar2 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  ShowWindow(param_1,1);
  if (((&DAT_1006c4a2)[*(int *)((int)this + 0x10c) * 0x230] != '\0') &&
     ((*(char *)((int)DAT_1006c210 + 0x7e5) != '\0' ||
      (*(char *)((int)DAT_1006c210 + 0x784) == '\0')))) {
    piVar3 = FUN_1005ec3f(DAT_1006c210,(int)param_1);
    if ((piVar3 == (int *)0x0) || (piVar3[7] == 0)) {
      cVar1 = FUN_10004150(this);
      if (cVar1 == '\0') {
        FUN_1000405a(this,'\0');
      }
    }
  }
  lpCriticalSection = DAT_1006c254;
  *(undefined1 *)((int)this + 0xf9) = 0;
  LeaveCriticalSection(lpCriticalSection);
  return;
}

