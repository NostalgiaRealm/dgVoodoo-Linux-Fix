/*
 * FUN_1007182b at 1007182b
 * undefined __thiscall FUN_1007182b(void * this, uint param_1, undefined4 * param_2, uint param_3)
 * Address ranges: 1007182b-1007185f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007182b(void *this,uint param_1,undefined4 *param_2,uint param_3)

{
  char cVar1;
  void *this_00;
  
  cVar1 = FUN_1006fb1c((int)this);
  if (cVar1 == '\0') {
    FUN_1006cf85(this_00,param_1,(int)param_2);
  }
  else {
    FUN_10070e2e(this_00,param_1,param_2,param_3 & 0xff);
  }
  return;
}

