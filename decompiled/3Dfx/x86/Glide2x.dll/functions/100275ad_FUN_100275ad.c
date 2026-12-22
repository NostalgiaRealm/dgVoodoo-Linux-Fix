/*
 * FUN_100275ad at 100275ad
 * undefined __thiscall FUN_100275ad(void * this, byte param_1, byte param_2)
 * Address ranges: 100275ad-100275e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100275ad(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10027678(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1002765e((int)this);
    FUN_100275ea(this,param_1,param_2);
  }
  return;
}

