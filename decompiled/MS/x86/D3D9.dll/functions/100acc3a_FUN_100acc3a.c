/*
 * FUN_100acc3a at 100acc3a
 * undefined __thiscall FUN_100acc3a(void * this, int * param_1)
 * Address ranges: 100acc3a-100acca3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100acc3a(void *this,int *param_1)

{
  WCHAR WVar1;
  WCHAR *pWVar2;
  CHAR local_518 [780];
  WCHAR local_20c [260];
  
  pWVar2 = local_20c;
  do {
    WVar1 = *(WCHAR *)this;
    this = (void *)((int)this + 2);
    *pWVar2 = WVar1;
    pWVar2 = pWVar2 + 1;
  } while (WVar1 != L'\0');
  PathAppendW(local_20c,L"dgVoodooSettings.ini");
  WideCharToMultiByte(0,0x200,local_20c,-1,local_518,0x30a,(LPCSTR)0x0,(LPBOOL)0x0);
  (**(code **)(*param_1 + 0xc))(local_20c,1);
  return;
}

