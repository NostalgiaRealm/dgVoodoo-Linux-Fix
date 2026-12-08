/*
 * FUN_18001dd18 at 18001dd18
 * bool __cdecl FUN_18001dd18(longlong param_1)
 * Address ranges: 18001dd18-18001dea7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18001dd18(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  LARGE_INTEGER local_50;
  LARGE_INTEGER local_48;
  
  FUN_18001d900(param_1);
  bVar3 = false;
  if (*(char *)(param_1 + 0x2beb) == '\0') goto LAB_18001de78;
  QueryPerformanceFrequency(&local_50);
  local_50.QuadPart = local_50.QuadPart >> 0xc;
  QueryPerformanceCounter(&local_48);
  plVar1 = (longlong *)(param_1 + 0x31c0);
  puVar2 = (undefined8 *)(param_1 + 0x3218);
  if (*(char *)(param_1 + 0x2be6) == '\0') {
    iVar4 = (**(code **)(**(longlong **)(*plVar1 + 8) + 0xe8))
                      (*(longlong **)(*plVar1 + 8),*puVar2,0,0,0);
    bVar3 = iVar4 == 1;
    *(bool *)(param_1 + 0x2be6) = !bVar3;
    if (iVar4 != 1) goto LAB_18001ddc8;
  }
  else {
LAB_18001ddc8:
    if (local_50.QuadPart < local_48.QuadPart - *(longlong *)(param_1 + 0x2a50)) {
      (**(code **)(**(longlong **)(*plVar1 + 8) + 0xe0))(*(longlong **)(*plVar1 + 8),*puVar2);
      local_50.QuadPart = local_48.QuadPart + local_50.QuadPart;
      if (local_48.QuadPart < local_50.QuadPart) {
        do {
          iVar4 = (**(code **)(**(longlong **)(*plVar1 + 8) + 0xe8))
                            (*(longlong **)(*plVar1 + 8),*puVar2,0,0,0);
          bVar3 = iVar4 == 1;
          QueryPerformanceCounter(&local_48);
        } while (iVar4 == 1 && local_48.QuadPart < local_50.QuadPart);
      }
      if (!bVar3) {
        ((LARGE_INTEGER *)(param_1 + 0x2a50))->QuadPart = (LONGLONG)local_48;
      }
    }
  }
  *(bool *)(param_1 + 0x2be6) = !bVar3;
LAB_18001de78:
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x31b0) + 0x620));
  return bVar3;
}

