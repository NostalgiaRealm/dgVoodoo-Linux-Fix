/*
 * FUN_1001ca0c at 1001ca0c
 * int __fastcall FUN_1001ca0c(int param_1)
 * Address ranges: 1001ca0c-1001ca58
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __fastcall FUN_1001ca0c(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LARGE_INTEGER local_10;
  
  QueryPerformanceCounter(&local_10);
  uVar2 = *(uint *)(param_1 + 0x38);
  iVar3 = 0;
  iVar4 = 7;
  do {
    iVar1 = *(int *)(param_1 + 0x44 + (uVar2 % 7) * 0x10);
    if ((local_10.s.HighPart <= iVar1) &&
       ((local_10.s.HighPart < iVar1 ||
        (local_10.s.LowPart <= *(uint *)(param_1 + 0x40 + (uVar2 % 7) * 0x10))))) {
      iVar3 = iVar3 + 1;
    }
    uVar2 = uVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar3;
}

