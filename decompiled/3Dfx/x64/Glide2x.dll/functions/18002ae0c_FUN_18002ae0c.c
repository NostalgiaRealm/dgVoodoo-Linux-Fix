/*
 * FUN_18002ae0c at 18002ae0c
 * undefined __fastcall FUN_18002ae0c(longlong * param_1)
 * Address ranges: 18002ae0c-18002ae79
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002ae0c(longlong *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  
  plVar2 = (longlong *)*param_1;
  (**(code **)(*plVar2 + 0x300))(plVar2,(int)param_1[1],*(undefined8 *)((longlong)param_1 + 0xc),0);
  lVar3 = *(longlong *)((longlong)param_1 + 0x14);
  if (lVar3 != 0) {
    uVar4 = *(ulonglong *)((longlong)param_1 + 0x1c);
    lpCriticalSection = (LPCRITICAL_SECTION)(plVar2[0x638] + 0x1830);
    iVar1 = *(int *)((longlong)param_1 + 0x24);
    EnterCriticalSection(lpCriticalSection);
    FUN_180053320((longlong)lpCriticalSection,iVar1,(int)lVar3,uVar4);
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

