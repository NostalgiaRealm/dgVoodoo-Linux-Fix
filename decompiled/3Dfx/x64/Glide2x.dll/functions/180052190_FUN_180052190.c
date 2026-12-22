/*
 * FUN_180052190 at 180052190
 * undefined8 __fastcall FUN_180052190(longlong param_1)
 * Address ranges: 180052190-1800522b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180052190(longlong param_1)

{
  LPCRITICAL_SECTION lpCriticalSection;
  longlong *plVar1;
  uint uVar2;
  undefined8 uVar3;
  uint uVar4;
  
  if (*(char *)(param_1 + 0x59) != '\0') {
    return 0;
  }
  lpCriticalSection = (LPCRITICAL_SECTION)(param_1 + 0x20);
LAB_1800521b1:
  WaitForSingleObject(*(HANDLE *)(param_1 + 0x18),0xffffffff);
LAB_18005227d:
  do {
    EnterCriticalSection(lpCriticalSection);
    while( true ) {
      if (*(int *)(param_1 + 0x10) == 0) {
        LeaveCriticalSection(lpCriticalSection);
        if (*(char *)(param_1 + 0x59) != '\0') {
          return 0;
        }
        goto LAB_1800521b1;
      }
      if (*(char *)(param_1 + 0x58) != '\0') {
        LeaveCriticalSection(lpCriticalSection);
        Sleep(1);
        goto LAB_18005227d;
      }
      plVar1 = (longlong *)**(longlong **)(param_1 + 8);
      uVar2 = *(uint *)(param_1 + 0x10);
      if (uVar2 != 0) {
        for (uVar4 = 1; uVar4 < uVar2; uVar4 = uVar4 + 1) {
          *(undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)(uVar4 - 1) * 8) =
               *(undefined8 *)(*(longlong *)(param_1 + 8) + (ulonglong)uVar4 * 8);
          uVar2 = *(uint *)(param_1 + 0x10);
        }
        *(uint *)(param_1 + 0x10) = uVar2 - 1;
      }
      if (*(char *)(param_1 + 0x59) == '\0') break;
      if (plVar1 != (longlong *)0x0) {
        (**(code **)*plVar1)(plVar1);
      }
    }
    *(longlong **)(param_1 + 0x48) = plVar1;
    uVar3 = (**(code **)(*plVar1 + 0x10))(plVar1);
    *(undefined8 *)(param_1 + 0x50) = uVar3;
    LeaveCriticalSection(lpCriticalSection);
    (**(code **)(*plVar1 + 8))(plVar1);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)*plVar1)(plVar1);
    }
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
  } while( true );
}

