/*
 * FUN_180022ce0 at 180022ce0
 * int __cdecl FUN_180022ce0(longlong param_1)
 * Address ranges: 180022ce0-180022d47
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_180022ce0(longlong param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  LARGE_INTEGER local_20 [2];
  
  lVar5 = *(longlong *)(param_1 + 0x3180);
  QueryPerformanceCounter(local_20);
  uVar3 = *(uint *)(lVar5 + 0x40);
  iVar2 = 0;
  iVar4 = 7;
  do {
    iVar4 = iVar4 + -1;
    uVar1 = uVar3 % 7;
    uVar3 = uVar3 + 1;
    if (local_20[0].QuadPart <= *(longlong *)(lVar5 + 0x48 + (ulonglong)uVar1 * 0x10)) {
      iVar2 = iVar2 + 1;
    }
  } while (iVar4 != 0);
  return iVar2;
}

