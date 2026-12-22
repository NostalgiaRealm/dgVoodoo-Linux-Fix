/*
 * _grTexDownloadMipMapLevel@32 at 1800022bc
 * undefined __fastcall _grTexDownloadMipMapLevel@32(int param_1, uint param_2, uint param_3, uint param_4, uint param_5, uint param_6, uint param_7, undefined8 * param_8)
 * Address ranges: 1800022bc-180002310
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _grTexDownloadMipMapLevel_32
               (int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
               uint param_7,undefined8 *param_8)

{
  undefined *puVar1;
  
                    /* 0x22bc  89  _grTexDownloadMipMapLevel@32
                       0x22bc  246  grTexDownloadMipMapLevel */
  puVar1 = FUN_180014a10();
  FUN_180016a44((longlong)puVar1,param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}

