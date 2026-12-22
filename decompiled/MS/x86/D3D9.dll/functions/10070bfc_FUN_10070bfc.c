/*
 * FUN_10070bfc at 10070bfc
 * undefined __stdcall FUN_10070bfc(int param_1, uint * param_2)
 * Address ranges: 10070bfc-10070c22
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070bfc(int param_1,uint *param_2)

{
  if ((*param_2 & 0x3f00) == 0) {
    FUN_100c3ae1(param_1 + 0x18,*param_2);
    *param_2 = 0;
  }
  return;
}

