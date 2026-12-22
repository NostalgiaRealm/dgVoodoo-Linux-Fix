/*
 * FUN_180019eb4 at 180019eb4
 * undefined __fastcall FUN_180019eb4(longlong param_1)
 * Address ranges: 180019eb4-180019f40
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180019eb4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  
  lVar1 = *(longlong *)(param_1 + 0x3180);
  FUN_18001fd74(lVar1);
  lVar2 = *(longlong *)(lVar1 + 0x10);
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 8) + 0x2978);
  lpCriticalSection = (LPCRITICAL_SECTION)(lVar1 + 0x620);
  EnterCriticalSection(lpCriticalSection);
  uVar4 = FUN_18004de04((ulonglong)lpCriticalSection,lVar2);
  if ((*(char *)(lVar2 + 0xd6e) == '\0') && ((char)uVar4 == *(char *)(lVar2 + 0xd6d))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  if (bVar3) {
    FUN_18005d400(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
    FUN_180021de8(param_1,'\x01');
  }
  return;
}

