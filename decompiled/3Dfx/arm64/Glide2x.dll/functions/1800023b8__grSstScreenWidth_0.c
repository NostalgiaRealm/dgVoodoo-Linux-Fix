/*
 * _grSstScreenWidth@0 at 1800023b8
 * int __cdecl _grSstScreenWidth@0(void)
 * Address ranges: 1800023b8-1800023ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grSstScreenWidth_0(void)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x23b8  75  _grSstScreenWidth@0
                       0x23b8  232  grSstScreenWidth */
  lVar2 = FUN_180016928();
  if (*(char *)(lVar2 + 100) == '\0') {
    iVar1 = GetSystemMetrics(0x4e);
  }
  else {
    iVar1 = *(int *)(*(longlong *)(lVar2 + 0x18) + 0xa8);
  }
  return iVar1;
}

