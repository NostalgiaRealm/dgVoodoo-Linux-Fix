/*
 * FUN_18001ac74 at 18001ac74
 * undefined __fastcall FUN_18001ac74(longlong param_1)
 * Address ranges: 18001ac74-18001ad00
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18001ac74(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  
  lVar1 = *(longlong *)(param_1 + 0x3180);
  FUN_1800210a4(lVar1);
  lVar2 = *(longlong *)(lVar1 + 0x10);
  lVar1 = *(longlong *)(*(longlong *)(lVar1 + 8) + 0x2978);
  lpCriticalSection = (LPCRITICAL_SECTION)(lVar1 + 0x620);
  EnterCriticalSection(lpCriticalSection);
  uVar4 = FUN_18004f644((ulonglong)lpCriticalSection,lVar2);
  if ((*(char *)(lVar2 + 0xd6e) == '\0') && ((char)uVar4 == *(char *)(lVar2 + 0xd6d))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(lVar1 + 0x620));
  if (bVar3) {
    FUN_18005ecf0(*(longlong *)(param_1 + 0x31c0) + 0x12c0);
    FUN_18002311c(param_1,'\x01');
  }
  return;
}

