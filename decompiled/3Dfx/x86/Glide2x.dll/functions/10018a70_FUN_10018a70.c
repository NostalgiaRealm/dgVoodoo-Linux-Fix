/*
 * FUN_10018a70 at 10018a70
 * bool __fastcall FUN_10018a70(int param_1)
 * Address ranges: 10018a70-10018bc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __fastcall FUN_10018a70(int param_1)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18;
  undefined4 *local_10;
  uint local_c;
  int *local_8;
  
  bVar4 = false;
  if (*(char *)(param_1 + 0x2bcb) == '\0') {
    return false;
  }
  QueryPerformanceFrequency(&local_18);
  local_18.s.LowPart = local_18.s.LowPart >> 0xc | local_18.s.HighPart << 0x14;
  local_18.s.HighPart = local_18.s.HighPart >> 0xc;
  QueryPerformanceCounter(&local_20);
  piVar1 = (int *)(param_1 + 0x3188);
  local_10 = (undefined4 *)(param_1 + 0x31b4);
  local_8 = piVar1;
  if (*(char *)(param_1 + 0x2bc6) == '\0') {
    iVar2 = (**(code **)(**(int **)(*piVar1 + 4) + 0x74))(*(int **)(*piVar1 + 4),*local_10,0,0,0);
    bVar4 = iVar2 == 1;
    *(bool *)(param_1 + 0x2bc6) = !bVar4;
    if (!bVar4) goto LAB_10018aff;
  }
  else {
LAB_10018aff:
    iVar2 = (local_20.s.HighPart - *(int *)(param_1 + 0x2a34)) -
            (uint)(local_20.s.LowPart < *(uint *)(param_1 + 0x2a30));
    if ((local_18.s.HighPart <= iVar2) &&
       ((local_18.s.HighPart < iVar2 ||
        (local_18.s.LowPart < local_20.s.LowPart - *(uint *)(param_1 + 0x2a30))))) {
      (**(code **)(**(int **)(*piVar1 + 4) + 0x70))
                (*(int **)(*piVar1 + 4),*(undefined4 *)(param_1 + 0x31b4));
      bVar3 = CARRY4(local_20.s.LowPart,local_18.s.LowPart);
      local_18.s.LowPart = local_20.s.LowPart + local_18.s.LowPart;
      local_18.s.HighPart = local_20.s.HighPart + local_18.s.HighPart + (uint)bVar3;
      if ((local_20.s.HighPart <= local_18.s.HighPart) &&
         ((local_c = local_18.s.LowPart, local_20.s.HighPart < local_18.s.HighPart ||
          (local_20.s.LowPart < local_18.s.LowPart)))) {
        do {
          iVar2 = (**(code **)(**(int **)(*local_8 + 4) + 0x74))
                            (*(int **)(*local_8 + 4),*local_10,0,0,0);
          bVar4 = iVar2 == 1;
          QueryPerformanceCounter(&local_20);
          if (iVar2 != 1) goto LAB_10018ba1;
        } while ((local_20.s.HighPart < local_18.s.HighPart) ||
                ((local_20.s.HighPart <= local_18.s.HighPart &&
                 (local_20.s.LowPart < local_18.s.LowPart))));
      }
      bVar3 = false;
      if (bVar4 != false) goto LAB_10018baf;
LAB_10018ba1:
      *(undefined4 *)(param_1 + 0x2a30) = local_20.s.LowPart;
      *(undefined4 *)(param_1 + 0x2a34) = local_20.s.HighPart;
    }
  }
  bVar3 = bVar4 == false;
LAB_10018baf:
  *(bool *)(param_1 + 0x2bc6) = bVar3;
  return bVar4;
}

