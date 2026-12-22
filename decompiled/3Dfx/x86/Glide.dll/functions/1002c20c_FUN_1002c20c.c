/*
 * FUN_1002c20c at 1002c20c
 * undefined __thiscall FUN_1002c20c(void * this, byte param_1, byte param_2)
 * Address ranges: 1002c20c-1002c249
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002c20c(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002c0ef(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_10019658(*(int *)((int)this + 0x3c));
    FUN_1002c0bc((int)this);
    FUN_1002c021(this,param_1,param_2);
    FUN_10019708(*(int *)((int)this + 0x3c));
  }
  return;
}

