/*
 * FUN_1009ac8a at 1009ac8a
 * bool __thiscall FUN_1009ac8a(void * this, int * param_1, uint param_2, void * param_3, int * param_4, uint * param_5, uint param_6, int param_7, undefined4 param_8, int param_9)
 * Address ranges: 1009ac8a-1009acda
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall
FUN_1009ac8a(void *this,int *param_1,uint param_2,void *param_3,int *param_4,uint *param_5,
            uint param_6,int param_7,undefined4 param_8,int param_9)

{
  int local_30;
  int local_2c;
  
  FUN_1009a83b(this,&local_30,param_1,param_3,param_4,param_5,param_6,param_7,0,param_9);
  if (local_2c != 0) {
    FUN_1009ab21(this,(uint)param_1,param_2,param_3,(int)&local_30,param_4);
  }
  return local_2c != 0;
}

