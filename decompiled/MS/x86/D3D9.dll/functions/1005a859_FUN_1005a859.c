/*
 * FUN_1005a859 at 1005a859
 * undefined __stdcall FUN_1005a859(int * param_1, int * param_2)
 * Address ranges: 1005a859-1005a8a2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005a859(int *param_1,int *param_2)

{
  uint uVar1;
  
  if (param_1[0x86] == 0) {
    uVar1 = FUN_100c3164((int)param_1,4,'\x01');
    param_1[0x86] = uVar1;
    FUN_100c3f11(param_1,param_2,0x2036);
  }
  return;
}

