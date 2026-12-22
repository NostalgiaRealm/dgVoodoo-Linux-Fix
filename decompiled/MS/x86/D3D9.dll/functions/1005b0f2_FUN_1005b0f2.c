/*
 * FUN_1005b0f2 at 1005b0f2
 * undefined __stdcall FUN_1005b0f2(int * param_1, int * param_2)
 * Address ranges: 1005b0f2-1005b13b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005b0f2(int *param_1,int *param_2)

{
  uint uVar1;
  
  if (param_1[0x86] == 0) {
    uVar1 = FUN_100c3a43((int)param_1,4,'\x01');
    param_1[0x86] = uVar1;
    FUN_100c47f1(param_1,param_2,0x2036);
  }
  return;
}

