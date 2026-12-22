/*
 * FUN_100346d7 at 100346d7
 * undefined __thiscall FUN_100346d7(void * this, int param_1, uint param_2, int * param_3, undefined4 param_4, undefined * param_5)
 * Address ranges: 100346d7-10034712
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_100346d7(void *this,int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  if ((param_3 == (int *)0x0) || (*param_3 != 0x6c)) {
    FUN_100255c0(*(void **)this,param_1,param_2,(int)param_3,param_4,param_5);
  }
  else {
    FUN_10034675(this,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

