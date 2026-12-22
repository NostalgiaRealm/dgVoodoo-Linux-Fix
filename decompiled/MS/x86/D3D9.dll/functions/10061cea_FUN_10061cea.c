/*
 * FUN_10061cea at 10061cea
 * int __stdcall FUN_10061cea(int * param_1, int * param_2, int param_3)
 * Address ranges: 10061cea-10061d5d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int FUN_10061cea(int *param_1,int *param_2,int param_3)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[param_3 + 0xa2] == 0) {
    uVar1 = FUN_100c3a43((int)param_1,4,'\x01');
    param_1[param_3 + 0xa2] = uVar1;
    FUN_100c4cf6(CONCAT31((int3)((uint)extraout_ECX >> 8),0xe4),
                 CONCAT31((int3)((uint)extraout_EDX >> 8),*(undefined1 *)(param_3 + param_1[0x3d])))
    ;
    FUN_100c47f1(param_1,param_2,0x2036);
  }
  return param_1[param_3 + 0xa2];
}

