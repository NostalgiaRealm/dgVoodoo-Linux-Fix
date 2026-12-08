/*
 * FUN_18004a340 at 18004a340
 * ulonglong __cdecl FUN_18004a340(longlong * param_1, ulonglong param_2)
 * Address ranges: 18004a340-18004a427
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

ulonglong FUN_18004a340(longlong *param_1,ulonglong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong local_30 [2];
  
  uVar5 = 1;
  local_30[0] = param_2;
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  lVar2 = FUN_18004a588(param_1,local_30);
  if (lVar2 != 0) {
    local_30[0] = local_30[0] & 0xffffffff00000000;
    puVar3 = FUN_18004a760(lVar2 + 8,(uint *)local_30);
    if ((puVar3 != (ulonglong *)0x0) &&
       (uVar4 = (**(code **)(**(longlong **)(*puVar3 + 0x18) + 0x40))(), uVar4 < puVar3[3])) {
      if (puVar3[1] != 0xffffffffffffffff) {
        uVar4 = FUN_18004e960(puVar3[1] + 8,0);
        uVar5 = uVar4 & 0xff;
        if ((uVar4 & 0xff) == 0) goto LAB_18004a404;
      }
      plVar1 = *(longlong **)(*puVar3 + 0x18);
      (**(code **)(*plVar1 + 0x48))(plVar1,puVar3[3],*(undefined8 *)(*puVar3 + 0x20));
      WaitForSingleObject(*(HANDLE *)(*puVar3 + 0x20),0xffffffff);
    }
  }
LAB_18004a404:
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 5));
  return uVar5;
}

