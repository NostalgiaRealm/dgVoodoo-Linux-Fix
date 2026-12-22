/*
 * FUN_18001b5ec at 18001b5ec
 * bool __fastcall FUN_18001b5ec(longlong param_1)
 * Address ranges: 18001b5ec-18001b725
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_18001b5ec(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  LARGE_INTEGER local_res8;
  LARGE_INTEGER local_res10;
  
  bVar3 = false;
  if (*(char *)(param_1 + 0x2beb) == '\0') {
    return false;
  }
  QueryPerformanceFrequency(&local_res8);
  local_res8.QuadPart = local_res8.QuadPart >> 0xc;
  QueryPerformanceCounter(&local_res10);
  if (*(char *)(param_1 + 0x2be6) == '\0') {
    plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
    iVar2 = (**(code **)(*plVar1 + 0xe8))(plVar1,*(undefined8 *)(param_1 + 0x3218),0,0,0);
    bVar3 = iVar2 == 1;
    *(bool *)(param_1 + 0x2be6) = !bVar3;
    if (!bVar3) goto LAB_18001b66f;
  }
  else {
LAB_18001b66f:
    if (local_res8.QuadPart < local_res10.QuadPart - *(longlong *)(param_1 + 0x2a50)) {
      plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
      (**(code **)(*plVar1 + 0xe0))(plVar1,*(undefined8 *)(param_1 + 0x3218));
      local_res8.QuadPart = local_res8.QuadPart + local_res10.QuadPart;
      if (local_res10.QuadPart < local_res8.QuadPart) {
        do {
          plVar1 = *(longlong **)(*(longlong *)(param_1 + 0x31c0) + 8);
          iVar2 = (**(code **)(*plVar1 + 0xe8))(plVar1,*(undefined8 *)(param_1 + 0x3218),0,0,0);
          bVar3 = iVar2 == 1;
          QueryPerformanceCounter(&local_res10);
          if (iVar2 != 1) break;
        } while (local_res10.QuadPart < local_res8.QuadPart);
      }
      bVar4 = false;
      if (bVar3 != false) goto LAB_18001b70d;
      ((LARGE_INTEGER *)(param_1 + 0x2a50))->QuadPart = (LONGLONG)local_res10;
    }
  }
  bVar4 = bVar3 == false;
LAB_18001b70d:
  *(bool *)(param_1 + 0x2be6) = bVar4;
  return bVar3;
}

