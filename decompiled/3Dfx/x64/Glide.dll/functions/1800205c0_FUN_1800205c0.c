/*
 * FUN_1800205c0 at 1800205c0
 * int __fastcall FUN_1800205c0(longlong param_1)
 * Address ranges: 1800205c0-180020625
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_1800205c0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  LARGE_INTEGER local_res10 [3];
  
  QueryPerformanceCounter(local_res10);
  uVar3 = *(uint *)(param_1 + 0x40);
  iVar2 = 0;
  iVar4 = 7;
  do {
    iVar1 = iVar2 + 1;
    if (*(longlong *)(param_1 + 0x48 + (ulonglong)(uVar3 % 7) * 0x10) < local_res10[0].QuadPart) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1;
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return iVar2;
}

