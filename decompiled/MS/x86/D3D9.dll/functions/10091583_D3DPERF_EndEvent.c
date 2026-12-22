/*
 * D3DPERF_EndEvent at 10091583
 * undefined __stdcall D3DPERF_EndEvent(void)
 * Address ranges: 10091583-1009158e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void D3DPERF_EndEvent(void)

{
                    /* 0x91583  2  D3DPERF_EndEvent */
  DAT_100e591c = DAT_100e591c + -1;
  return;
}

