/*
 * FUN_100235f7 at 100235f7
 * int __fastcall FUN_100235f7(undefined * param_1, undefined4 param_2, uint param_3)
 * Address ranges: 100235f7-10023777
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_100235f7(undefined *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  FARPROC pFVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  CHAR local_40c [512];
  CHAR local_20c [512];
  undefined4 local_c;
  int local_8;
  
  local_c = param_2;
  pFVar2 = FUN_100233e3("DirectDrawEnumerateExA");
  if (pFVar2 != (FARPROC)0x0) {
    iVar3 = (*pFVar2)(param_1,param_2,param_3);
    return iVar3;
  }
  BVar4 = TryEnterCriticalSection(DAT_1006c254);
  if (BVar4 == 0) {
    FUN_100019f5((PRTL_CRITICAL_SECTION_DEBUG)0x0);
  }
  FUN_10002834();
  iVar3 = -0x7ff8ffa9;
  if ((param_1 == (undefined *)0x0) || ((param_3 & 0xfffffff8) != 0)) goto LAB_10023765;
  iVar3 = -0x7fffbffb;
  bVar1 = FUN_10001b24();
  if (!bVar1) goto LAB_10023765;
  FUN_10028c54();
  FUN_10002c86();
  uVar5 = 0;
  do {
    if ((&DAT_1006c4a0)[uVar5 * 0x230] != '\0') {
      iVar3 = (*(code *)param_1)(0,"dgVoodoo DX API Layer","display",local_c,0);
      if (iVar3 == 0) goto LAB_10023750;
      uVar5 = 0;
      goto LAB_100236b2;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  goto LAB_10023752;
LAB_100236b2:
  do {
    if (((param_3 & 1) != 0) && (local_8 = uVar5 * 0x230, (&DAT_1006c4a0)[local_8] != '\0')) {
      WideCharToMultiByte(0xfde9,0,(LPCWSTR)(&DAT_1006c2c8 + local_8),-1,local_40c,0x200,(LPCSTR)0x0
                          ,(LPBOOL)0x0);
      WideCharToMultiByte(0xfde9,0,(LPCWSTR)(&DAT_1006c308 + local_8),-1,local_20c,0x200,(LPCSTR)0x0
                          ,(LPBOOL)0x0);
      iVar3 = (*(code *)param_1)(&DAT_1006a458 + uVar5 * 0x29,local_40c,local_20c,local_c,
                                 *(undefined4 *)((int)&DAT_1006c408 + local_8));
      if (iVar3 == 0) break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
LAB_10023750:
  iVar3 = 0;
LAB_10023752:
  if (DAT_1006c23c == 0) {
    FUN_10028c9c();
    FUN_10001c71();
  }
LAB_10023765:
  LeaveCriticalSection(DAT_1006c254);
  return iVar3;
}

