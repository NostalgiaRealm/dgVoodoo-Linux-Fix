/*
 * FUN_10039925 at 10039925
 * uint __stdcall FUN_10039925(int * param_1, int param_2, uint param_3)
 * Address ranges: 10039925-100399ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10039925(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  
  if (param_3 == 0) {
    piVar1 = (int *)(param_2 + 0x10);
    param_3 = FUN_100571da((int)piVar1,3,'\x01');
    FUN_10057f87(piVar1,param_1,0x11);
    FUN_10057f87(piVar1,param_1,0x11);
    FUN_10057f87(piVar1,param_1,0x11);
    if ((*(uint *)(*(int *)(param_2 + 0x180) + 0x44) >> 0x17 & 1) != 0) {
      FUN_100385b0(param_1,param_2);
    }
  }
  return param_3;
}

