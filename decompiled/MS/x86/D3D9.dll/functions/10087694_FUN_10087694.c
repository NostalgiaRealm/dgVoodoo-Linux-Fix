/*
 * FUN_10087694 at 10087694
 * undefined __thiscall FUN_10087694(void * this, uint param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 10087694-100876c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10087694(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_1008595f((int)this);
  if (cVar1 == '\0') {
    FUN_10082d5d(this_00,param_1,(int)param_2);
  }
  else {
    FUN_10086c97(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}

