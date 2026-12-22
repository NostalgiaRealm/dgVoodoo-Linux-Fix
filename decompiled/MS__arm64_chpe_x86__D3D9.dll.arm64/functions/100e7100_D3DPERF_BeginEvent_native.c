/*
 * D3DPERF_BeginEvent_native at 100e7100
 * undefined D3DPERF_BeginEvent_native(void)
 * Address ranges: 100e7100-100e7117
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int D3DPERF_BeginEvent_native(void)

{
  int iVar1;
  
  iVar1 = DAT_1019ac40;
  DAT_1019ac40 = DAT_1019ac40 + 1;
  return iVar1;
}

