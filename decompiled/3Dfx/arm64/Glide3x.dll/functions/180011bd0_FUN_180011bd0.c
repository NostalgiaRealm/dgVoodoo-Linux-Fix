/*
 * FUN_180011bd0 at 180011bd0
 * undefined __cdecl FUN_180011bd0(longlong param_1)
 * Address ranges: 180011bd0-180011d3f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180011bd0(longlong param_1)

{
  bool bVar1;
  int iVar2;
  longlong *plVar3;
  LARGE_INTEGER local_40;
  LARGE_INTEGER local_38;
  
  FUN_180011948(param_1);
  do {
    if (*(char *)(param_1 + 0x2c83) == '\0') break;
    bVar1 = false;
    QueryPerformanceFrequency(&local_40);
    local_40.QuadPart = local_40.QuadPart >> 0xc;
    QueryPerformanceCounter(&local_38);
    if (*(char *)(param_1 + 0x2c7e) == '\0') {
      plVar3 = *(longlong **)(*(longlong *)(param_1 + 0x3340) + 8);
      iVar2 = (**(code **)(*plVar3 + 0xe8))(plVar3,*(undefined8 *)(param_1 + 0x3398),0,0,0);
      bVar1 = iVar2 == 1;
      *(bool *)(param_1 + 0x2c7e) = !bVar1;
      if (iVar2 != 1) goto LAB_180011c6c;
    }
    else {
LAB_180011c6c:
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
  } while (bVar1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(*(longlong *)(param_1 + 0x3330) + 0x620));
  return;
}

