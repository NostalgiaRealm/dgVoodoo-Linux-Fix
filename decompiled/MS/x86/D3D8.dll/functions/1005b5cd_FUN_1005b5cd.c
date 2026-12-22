/*
 * FUN_1005b5cd at 1005b5cd
 * undefined __stdcall FUN_1005b5cd(int param_1, uint * param_2)
 * Address ranges: 1005b5cd-1005b5f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b5cd(int param_1,uint *param_2)

{
  if ((*param_2 & 0x3f00) == 0) {
    FUN_100a1435(param_1 + 0x18,*param_2);
    *param_2 = 0;
  }
  return;
}

