/*
 * DDGetAttachedSurfaceLcl at 10028a48
 * int __stdcall DDGetAttachedSurfaceLcl(void)
 * Address ranges: 10028a48-10028a72
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int DDGetAttachedSurfaceLcl(void)

{
  int iVar1;
  
                    /* 0x28a48  4  DDGetAttachedSurfaceLcl */
  if (DAT_10070908 == (FARPROC)0x0) {
    DAT_10070908 = FUN_100233e3("DDGetAttachedSurfaceLcl");
    if (DAT_10070908 == (FARPROC)0x0) {
      return -0x7789ff01;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x10028a71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (*DAT_10070908)();
  return iVar1;
}

