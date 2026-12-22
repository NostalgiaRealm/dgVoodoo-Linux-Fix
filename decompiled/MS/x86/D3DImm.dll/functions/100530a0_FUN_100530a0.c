/*
 * FUN_100530a0 at 100530a0
 * bool __thiscall FUN_100530a0(void * this, int * param_1, uint param_2, void * param_3, int * param_4, undefined4 * param_5, uint param_6, undefined4 param_7, undefined4 param_8, int param_9)
 * Address ranges: 100530a0-100530ed
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_100530a0(void *this,int *param_1,uint param_2,void *param_3,int *param_4,undefined4 *param_5,
            uint param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int local_30;
  int local_2c;
  
  FUN_10052d7b(this,&local_30,param_1,param_3,param_4,param_5,param_6,this,this,param_9);
  if (local_2c != 0) {
    FUN_10052f59(this,(uint)param_1,param_2,param_3,(int)&local_30,param_4);
  }
  return local_2c != 0;
}

