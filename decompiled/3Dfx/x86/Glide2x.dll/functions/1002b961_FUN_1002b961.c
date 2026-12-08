/*
 * FUN_1002b961 at 1002b961
 * undefined __thiscall FUN_1002b961(void * this, byte param_1, byte param_2)
 * Address ranges: 1002b961-1002b99e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002b961(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002b844(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_10018d40(*(int *)((int)this + 0x3c));
    FUN_1002b811((int)this);
    FUN_1002b776(this,param_1,param_2);
    FUN_10018df6(*(int *)((int)this + 0x3c));
  }
  return;
}

