/*
 * FUN_1800dd9b8 at 1800dd9b8
 * undefined __fastcall FUN_1800dd9b8(LARGE_INTEGER param_1, longlong param_2, uint param_3, uint param_4)
 * Address ranges: 1800dd9b8-1800dda2b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1800dd9b8(LARGE_INTEGER param_1,longlong param_2,uint param_3,uint param_4)

{
  LARGE_INTEGER local_res8;
  
  if ((param_3 != 0xffffffff) || (param_4 != 0xffffffff)) {
    *(undefined8 *)(param_2 + 0xd60) = 0;
    *(undefined8 *)(param_2 + 0xd58) = 0;
    if (param_3 != 0) {
      local_res8 = param_1;
      QueryPerformanceFrequency(&local_res8);
      *(longlong *)(param_2 + 0xd58) =
           (longlong)((ulonglong)param_4 * local_res8.QuadPart) / (longlong)(ulonglong)param_3;
    }
  }
  return;
}

