/*
 * FUN_10037e2d at 10037e2d
 * undefined4 __stdcall FUN_10037e2d(int param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6, int * param_7, int * param_8)
 * Address ranges: 10037e2d-10037e9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint FUN_10037e2d(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6,int *param_7,int *param_8)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_1003762d(param_5,param_6,param_3,param_4,*(int **)(param_2 * 0x1510 + 0x510 + param_1)
                      );
  *param_7 = iVar1;
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_1003762d(param_5 + 0x254,param_6,param_3,param_4,
                         *(int **)(param_2 * 0x1510 + 0x510 + param_1));
    *param_8 = iVar1;
    if (iVar1 != 0) {
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    uVar2 = (**(code **)(*(int *)*param_7 + 8))((int *)*param_7);
  }
  return uVar2 & 0xffffff00;
}

