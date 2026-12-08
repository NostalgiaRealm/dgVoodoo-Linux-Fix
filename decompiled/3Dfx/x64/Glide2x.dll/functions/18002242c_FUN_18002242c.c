/*
 * FUN_18002242c at 18002242c
 * undefined __fastcall FUN_18002242c(longlong param_1, longlong param_2)
 * Address ranges: 18002242c-1800224a9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_18002242c(longlong param_1,longlong param_2)

{
  longlong lVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  LARGE_INTEGER local_res8;
  
  lVar1 = *(longlong *)(param_1 + 0x3180);
  QueryPerformanceCounter(&local_res8);
  FUN_18001ff94(lVar1,&local_res8.QuadPart);
  uVar4 = 1;
  *(int *)(lVar1 + 0xc0) =
       (int)((local_res8.QuadPart - *(longlong *)(lVar1 + 0x20)) / *(longlong *)(lVar1 + 0x18));
  do {
    uVar2 = uVar4 - 1;
    uVar3 = (ulonglong)uVar4;
    uVar4 = uVar4 + 1;
    *(int *)(param_2 + (ulonglong)uVar2 * 4) =
         *(int *)(lVar1 + 0xc0 + (ulonglong)uVar2 * 0x10) - *(int *)(lVar1 + 0xc0 + uVar3 * 0x10);
  } while (uVar4 < 7);
  return;
}

