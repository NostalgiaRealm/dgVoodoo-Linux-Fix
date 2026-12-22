/*
 * FUN_10041f53 at 10041f53
 * bool __thiscall FUN_10041f53(void * this, uint param_1, void * param_2, int param_3, int param_4, undefined4 * param_5)
 * Address ranges: 10041f53-10041f9e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_10041f53(void *this,uint param_1,void *param_2,int param_3,int param_4,undefined4 *param_5)

{
  int local_30;
  int local_2c;
  
  FUN_10041e70(this,&local_30,param_2,param_4 - param_3,param_5);
  if (local_2c != 0) {
    FUN_10041ec3(this,param_1,param_2,(int)&local_30,param_3);
  }
  return local_2c != 0;
}

