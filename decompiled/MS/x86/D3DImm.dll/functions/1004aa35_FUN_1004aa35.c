/*
 * FUN_1004aa35 at 1004aa35
 * int __thiscall FUN_1004aa35(void * this, undefined4 * param_1)
 * Address ranges: 1004aa35-1004aa64
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004aa35(void *this,undefined4 *param_1)

{
  bool bVar1;
  int local_8;
  
  local_8 = 0;
  bVar1 = FUN_1004ae2c(param_1 + 1,this,&local_8);
  if (bVar1) {
    FUN_1004a92d(param_1);
  }
  return local_8;
}

