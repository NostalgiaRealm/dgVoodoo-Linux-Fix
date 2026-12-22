/*
 * _grSstScreenWidth@0 at 1800023a0
 * int __cdecl _grSstScreenWidth@0(void)
 * Address ranges: 1800023a0-1800023db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grSstScreenWidth_0(void)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x23a0  75  _grSstScreenWidth@0
                       0x23a0  232  grSstScreenWidth */
  lVar2 = FUN_180016848();
  if (*(char *)(lVar2 + 100) != '\0') {
    return *(int *)(*(longlong *)(lVar2 + 0x18) + 0xa8);
  }
                    /* WARNING: Could not recover jumptable at 0x0001800023d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(0x4e);
  return iVar1;
}

