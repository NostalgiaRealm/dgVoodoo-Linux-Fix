/*
 * FUN_100585dd at 100585dd
 * undefined __thiscall FUN_100585dd(void * this, uint param_1, int param_2, float param_3)
 * Address ranges: 100585dd-10058613
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100585dd(void *this,uint param_1,int param_2,float param_3)

{
  if (param_1 < 5) {
    (**(code **)(*(int *)this + 0xec))(0);
    FUN_10058275((int)this + 0x90,(int)this + 0xf660,param_1,param_2,param_3);
  }
  return;
}

