/*
 * FUN_10057d44 at 10057d44
 * undefined __thiscall FUN_10057d44(void * this, uint param_1, int param_2, float param_3)
 * Address ranges: 10057d44-10057d7a
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10057d44(void *this,uint param_1,int param_2,float param_3)

{
  if (param_1 < 5) {
    (**(code **)(*(int *)this + 0xec))(0);
    FUN_100579b8((int)this + 0x90,(int)this + 0xf660,param_1,param_2,param_3);
  }
  return;
}

