/*
 * FUN_1001a3ec at 1001a3ec
 * undefined __thiscall FUN_1001a3ec(void * this, uint param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 1001a3ec-1001a420
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a3ec(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_100186dd((int)this);
  if (cVar1 == '\0') {
    FUN_10015afe(this_00,param_1,(int)param_2);
  }
  else {
    FUN_100199ef(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}

