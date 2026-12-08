/*
 * FUN_180029da4 at 180029da4
 * undefined __fastcall FUN_180029da4(undefined8 * param_1)
 * Address ranges: 180029da4-180029e0e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180029da4(undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  LPCRITICAL_SECTION lpCriticalSection;
  
  plVar2 = (longlong *)*param_1;
  FUN_18001fda0(plVar2,*(uint *)(param_1 + 1),*(longlong *)((longlong)param_1 + 0xc),
                *(longlong *)((longlong)param_1 + 0x14));
  lVar3 = *(longlong *)((longlong)param_1 + 0x1c);
  if (lVar3 != 0) {
    iVar1 = *(int *)((longlong)param_1 + 0x24);
    lpCriticalSection = (LPCRITICAL_SECTION)(plVar2[0x638] + 0x1830);
    uVar4 = param_1[5];
    EnterCriticalSection(lpCriticalSection);
    FUN_1800537c8((longlong)lpCriticalSection,iVar1,(int)lVar3,uVar4);
    LeaveCriticalSection(lpCriticalSection);
  }
  return;
}

