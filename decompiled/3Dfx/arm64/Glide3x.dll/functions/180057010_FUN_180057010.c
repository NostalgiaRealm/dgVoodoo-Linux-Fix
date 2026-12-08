/*
 * FUN_180057010 at 180057010
 * bool __cdecl FUN_180057010(longlong param_1, longlong param_2)
 * Address ranges: 180057010-180057083
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_180057010(longlong param_1,longlong param_2)

{
  char cVar1;
  bool bVar2;
  undefined8 extraout_x0;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  bVar2 = FUN_180055c30(extraout_x0,param_2);
  cVar1 = *(char *)(param_2 + 0xd6d);
  *(bool *)(param_2 + 0xd6d) = bVar2;
  *(byte *)(param_2 + 0xd6e) = bVar2 != (bool)cVar1 | *(byte *)(param_2 + 0xd6e);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x620));
  return bVar2;
}

