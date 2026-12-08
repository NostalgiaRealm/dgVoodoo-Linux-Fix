/*
 * FUN_100716ac at 100716ac
 * undefined __thiscall FUN_100716ac(void * this, uint param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 100716ac-100716e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100716ac(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_1006f32b((int)this);
  if (cVar1 == '\0') {
    FUN_1006c623(this_00,param_1,(int)param_2);
  }
  else {
    FUN_10070c30(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}

