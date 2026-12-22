/*
 * FUN_10034775 at 10034775
 * undefined __thiscall FUN_10034775(void * this, int param_1, uint param_2, int * param_3, undefined4 param_4, undefined * param_5)
 * Address ranges: 10034775-100347b0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall
FUN_10034775(void *this,int param_1,uint param_2,int *param_3,undefined4 param_4,undefined *param_5)

{
  if ((param_3 == (int *)0x0) || (*param_3 != 0x6c)) {
    FUN_10025893(*(void **)this,param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_10034713(this,param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

