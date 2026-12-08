/*
 * FUN_1800321b8 at 1800321b8
 * undefined FUN_1800321b8(void)
 * Address ranges: 1800321b8-1800321ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_1800321b8(undefined8 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_180233fb0;
  FUN_180031d40(param_1 + 2);
  if ((param_2 & 1) != 0) {
    FUN_1801033d0(param_1,0x88);
  }
  return param_1;
}

