/*
 * _grSstScreenWidth@0 at 180002398
 * int __cdecl _grSstScreenWidth@0(void)
 * Address ranges: 180002398-1800023d3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grSstScreenWidth_0(void)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x2398  81  _grSstScreenWidth@0
                       0x2398  242  grSstScreenWidth */
  lVar2 = FUN_1800171a8();
  if (*(char *)(lVar2 + 100) != '\0') {
    return *(int *)(*(longlong *)(lVar2 + 0x18) + 0xa8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800023c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(0x4e);
  return iVar1;
}

