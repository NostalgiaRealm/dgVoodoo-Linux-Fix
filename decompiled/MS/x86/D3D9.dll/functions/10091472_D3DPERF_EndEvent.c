/*
 * D3DPERF_EndEvent at 10091472
 * undefined __stdcall D3DPERF_EndEvent(void)
 * Address ranges: 10091472-1009147d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void D3DPERF_EndEvent(void)

{
                    /* 0x91472  2  D3DPERF_EndEvent */
  DAT_100e4a28 = DAT_100e4a28 + -1;
  return;
}

