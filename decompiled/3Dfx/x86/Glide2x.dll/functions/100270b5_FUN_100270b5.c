/*
 * FUN_100270b5 at 100270b5
 * undefined __thiscall FUN_100270b5(void * this, byte param_1, byte param_2)
 * Address ranges: 100270b5-100270e8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100270b5(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10027180(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_10027166((int)this);
    FUN_100270f2(this,param_1,param_2);
  }
  return;
}

