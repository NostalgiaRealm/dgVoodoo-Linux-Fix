/*
 * FUN_10059898 at 10059898
 * undefined __stdcall FUN_10059898(int * param_1, int * param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * Address ranges: 10059898-100599a4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10059898(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  if ((param_5 >> 0x1c & 1) != 0) {
    FUN_100c3a43((int)param_1,4,'\0');
    FUN_100c47f1(param_1,param_2,0x2036);
    FUN_100c47f1(param_1,param_2,0x38);
    FUN_100c47f1(param_1,param_2,0x1c);
    FUN_100c47f1(param_1,param_2,1);
    FUN_100c47f1(param_1,param_2,0x56);
    FUN_100c47f1(param_1,param_2,0x38);
  }
  return;
}

