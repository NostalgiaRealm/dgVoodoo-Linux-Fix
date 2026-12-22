/*
 * FUN_180011d40 at 180011d40
 * bool __cdecl FUN_180011d40(longlong param_1)
 * Address ranges: 180011d40-180011eaf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180011d40(longlong param_1)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  
  FUN_180011948(param_1);
  bVar1 = false;
  if (*(char *)(param_1 + 0x2c83) == '\0') goto LAB_180011e84;
  QueryPerformanceFrequency(&local_40);
  local_40.QuadPart = local_40.QuadPart >> 0xc;
  QueryPerformanceCounter(&local_38);
  if (*(char *)(param_1 + 0x2c7e) == '\0') {
    plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
    iVar2 = (**(code **)(*plVar3 + 0xe8))(plVar3,*(undefined8 *)(param_1 + 0x3398),0,0,0);
    bVar1 = iVar2 == 1;
    *(bool *)(param_1 + 0x2c7e) = !bVar1;
    if (iVar2 != 1) goto LAB_180011ddc;
  }
  else {
LAB_180011ddc:
    if (local_40.QuadPart < local_38.QuadPart - *(longlong *)(param_1 + 0x2ae8)) {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
      (**(code **)(*plVar3 + 0xe0))(plVar3,*(undefined8 *)(param_1 + 0x3398));
      local_40.QuadPart = local_38.QuadPart + local_40.QuadPart;
      if (local_38.QuadPart < local_40.QuadPart) {
        do {
          plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
          iVar2 = (**(code **)(*plVar3 + 0xe8))(plVar3,*(undefined8 *)(param_1 + 0x3398),0,0,0);
          bVar1 = iVar2 == 1;
          QueryPerformanceCounter(&local_38);
        } while (iVar2 == 1 && local_38.QuadPart < local_40.QuadPart);
      }
      if (!bVar1) {
        ((LARGE_INTEGER *)(param_1 + 0x2ae8))->QuadPart = (LONGLONG)local_38;
      }
    }
  }
  *(bool *)(param_1 + 0x2c7e) = !bVar1;
LAB_180011e84:
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return bVar1;
}

