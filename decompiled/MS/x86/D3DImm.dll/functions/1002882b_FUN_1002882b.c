/*
 * FUN_1002882b at 1002882b
 * int * __thiscall FUN_1002882b(void * this, int * param_1, uint param_2, undefined4 param_3)
 * Address ranges: 1002882b-100288b5
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1002882b(void *this,int *param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined4 *local_18;
  int local_14;
  
  FUN_1005cdfc(param_1,0,0x58);
  if ((param_2 & 0x100) == 0) {
    FUN_10019acd(&local_18,0x100);
    cVar1 = FUN_1003c30a((int)this + 0x18,param_2,param_3,0x10051,(int *)&local_18,
                         *(char *)((int)this + 0x120),param_1 + 1);
    if (cVar1 != '\0') {
      piVar2 = FUN_100570b4(local_14 - (int)local_18,local_18);
      *param_1 = (int)piVar2;
    }
    thunk_FUN_1005cb9c(local_18);
  }
  return param_1;
}

