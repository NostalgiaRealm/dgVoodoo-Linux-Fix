/*
 * FUN_100364f7 at 100364f7
 * undefined __stdcall FUN_100364f7(int * param_1, undefined4 param_2, undefined4 param_3, int param_4, byte param_5, int * param_6)
 * Address ranges: 100364f7-10036578
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100364f7(int *param_1,undefined4 param_2,undefined4 param_3,int param_4,byte param_5,
                 int *param_6)

{
  if (param_4 != 0) {
    FUN_10058378(param_5,0);
    FUN_10057f87(param_1,param_6,1);
  }
  if (param_1[0x92] != 0) {
    FUN_10057f87(param_1,param_6,0x37);
  }
  return;
}

