/*
 * FUN_10003f34 at 10003f34
 * undefined1 * __thiscall FUN_10003f34(void * this, char param_1)
 * Address ranges: 10003f34-10003f7c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 * __thiscall FUN_10003f34(void *this,char param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  BOOL BVar1;
  
  lpCriticalSection = DAT_100dfaa4;
  if ((param_1 == '\0') && (DAT_100dfaa4[1].RecursionCount == 0)) {
    *(undefined1 *)this = 0;
    lpCriticalSection[1].LockCount = 1;
  }
  else {
    *(undefined1 *)this = 1;
    BVar1 = TryEnterCriticalSection(lpCriticalSection);
    if (BVar1 == 0) {
      FUN_10003ef4((PRTL_CRITICAL_SECTION_DEBUG)0x0);
    }
  }
  return this;
}

