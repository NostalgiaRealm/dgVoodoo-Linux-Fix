/*
 * FUN_10070550 at 10070550
 * undefined __stdcall FUN_10070550(int param_1, uint * param_2)
 * Address ranges: 10070550-10070576
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10070550(int param_1,uint *param_2)

{
  if ((*param_2 & 0x3f00) == 0) {
    FUN_100c3202(param_1 + 0x18,*param_2);
    *param_2 = 0;
  }
  return;
}

