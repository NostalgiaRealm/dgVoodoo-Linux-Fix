/*
 * FUN_10027946 at 10027946
 * undefined __thiscall FUN_10027946(void * this, byte param_1, byte param_2)
 * Address ranges: 10027946-10027979
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10027946(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10027a11(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_100279f7((int)this);
    FUN_10027983(this,param_1,param_2);
  }
  return;
}

