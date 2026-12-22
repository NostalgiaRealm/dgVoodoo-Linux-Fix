/*
 * FUN_1009b189 at 1009b189
 * int * __thiscall FUN_1009b189(void * this, int * param_1, void * param_2, uint param_3, undefined4 * param_4)
 * Address ranges: 1009b189-1009b1db
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall
FUN_1009b189(void *this,int *param_1,void *param_2,uint param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
  }
  if (*(int *)((int)this + 0x8e0) != 0) {
    bVar1 = FUN_1009ef3f(param_2,param_3,param_1);
    if (bVar1) {
      FUN_100aee10((undefined4 *)*param_1,param_4,param_3);
      param_1[6] = param_3;
      param_1[8] = 0;
      param_1[7] = 0;
    }
  }
  return param_1;
}

