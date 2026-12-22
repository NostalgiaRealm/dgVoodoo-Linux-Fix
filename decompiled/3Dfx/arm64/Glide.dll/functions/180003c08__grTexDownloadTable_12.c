/*
 * _grTexDownloadTable@12 at 180003c08
 * undefined __cdecl _grTexDownloadTable@12(int param_1, uint param_2, undefined8 * param_3)
 * Address ranges: 180003c08-180003c6f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadTable_12(int param_1,uint param_2,undefined8 *param_3)

{
  longlong lVar1;
  
                    /* 0x3c08  95  _grTexDownloadTable@12
                       0x3c08  256  grTexDownloadTable */
  lVar1 = FUN_1800171a8();
  if (*(char *)(lVar1 + 100) != '\0') {
    FUN_1800611f0((uint *)(lVar1 + 0x60));
    FUN_180018ec0(lVar1,param_1,param_2,param_3,0,0xff);
    FUN_1800611e0((uint *)(lVar1 + 0x60));
  }
  return;
}

