/*
 * _grSstScreenHeight@0 at 180002358
 * int __cdecl _grSstScreenHeight@0(void)
 * Address ranges: 180002358-180002393
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int _grSstScreenHeight_0(void)

{
  int iVar1;
  longlong lVar2;
  
                    /* 0x2358  80  _grSstScreenHeight@0
                       0x2358  241  grSstScreenHeight */
  lVar2 = FUN_1800171a8();
  if (*(char *)(lVar2 + 100) != '\0') {
    return *(int *)(*(longlong *)(lVar2 + 0x18) + 0xac);
  }
                    /* WARNING: Could not recover jumptable at 0x000180002388. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(0x4f);
  return iVar1;
}

