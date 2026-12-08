/*
 * FUN_180056b1c at 180056b1c
 * undefined8 * __fastcall FUN_180056b1c(undefined8 * param_1, uint param_2)
 * Address ranges: 180056b1c-180056b59
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 * FUN_180056b1c(undefined8 *param_1,uint param_2)

{
  *param_1 = &PTR_FUN_180103348;
  FUN_1800565ec(param_1);
  if ((param_2 & 1) != 0) {
    FUN_1800fc3d0(param_1);
  }
  return param_1;
}

