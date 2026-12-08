/*
 * FUN_10045200 at 10045200
 * undefined __thiscall FUN_10045200(void * this, uint param_1, int param_2, float param_3)
 * Address ranges: 10045200-10045236
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045200(void *this,uint param_1,int param_2,float param_3)

{
  if (param_1 < 8) {
    (**(code **)(*(int *)this + 0xc0))(0);
    FUN_10043d40((int)this + 0x90,(int)this + 0xd970,param_1,param_2,param_3);
  }
  return;
}

