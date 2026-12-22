/*
 * FUN_1004ac3f at 1004ac3f
 * int __thiscall FUN_1004ac3f(void * this, undefined4 * param_1)
 * Address ranges: 1004ac3f-1004ac6e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1004ac3f(void *this,undefined4 *param_1)

{
  bool bVar1;
  int local_8;
  
  local_8 = 0;
  bVar1 = FUN_1004aff6(param_1 + 1,this,&local_8);
  if (bVar1) {
    FUN_1004aadb(param_1);
  }
  return local_8;
}

