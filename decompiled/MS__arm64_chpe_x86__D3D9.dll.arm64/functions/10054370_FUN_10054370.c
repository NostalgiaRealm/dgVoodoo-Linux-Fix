/*
 * FUN_10054370 at 10054370
 * undefined FUN_10054370(void)
 * Address ranges: 10054370-100543b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * FUN_10054370(undefined4 *param_1,ulonglong param_2)

{
  *param_1 = &PTR_D3DPERF_GetStatus_native_10183b7c;
  FUN_10054280(param_1 + 4);
  if ((param_2 & 1) != 0) {
    FUN_10156200(param_1,0x38);
  }
  return param_1;
}

