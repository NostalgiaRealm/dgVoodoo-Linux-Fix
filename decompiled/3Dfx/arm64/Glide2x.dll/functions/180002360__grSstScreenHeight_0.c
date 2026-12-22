/*
 * _grSstScreenHeight@0 at 180002360
 * int __cdecl _grSstScreenHeight@0(void)
 * Address ranges: 180002360-18000239b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grSstScreenHeight_0(void)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x2360  74  _grSstScreenHeight@0
                       0x2360  231  grSstScreenHeight */
  lVar2 = FUN_180016848();
  if (*(char *)(lVar2 + 100) != '\0') {
    return *(int *)(*(longlong *)(lVar2 + 0x18) + 0xac);
  }
                    /* WARNING: Could not recover jumptable at 0x000180002390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(0x4f);
  return iVar1;
}

