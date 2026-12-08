/*
 * FUN_100450d0 at 100450d0
 * bool __thiscall FUN_100450d0(void * this, int * param_1, uint param_2, void * param_3, int * param_4, undefined4 * param_5, uint param_6, int param_7, undefined4 param_8, int param_9)
 * Address ranges: 100450d0-1004511f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_100450d0(void *this,int *param_1,uint param_2,void *param_3,int *param_4,undefined4 *param_5,
            uint param_6,int param_7,undefined4 param_8,int param_9)

{
  int local_30;
  int local_2c;
  
  FUN_10044d8b(this,&local_30,param_1,param_3,param_4,param_5,param_6,param_7,this,param_9);
  if (local_2c != 0) {
    FUN_10044f86(this,(uint)param_1,param_2,param_3,(int)&local_30,param_4);
  }
  return local_2c != 0;
}

