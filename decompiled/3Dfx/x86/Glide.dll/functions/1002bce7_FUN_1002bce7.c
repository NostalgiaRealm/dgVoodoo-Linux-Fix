/*
 * FUN_1002bce7 at 1002bce7
 * undefined __thiscall FUN_1002bce7(void * this, byte param_1, byte param_2)
 * Address ranges: 1002bce7-1002bd24
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002bce7(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002bbca(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_100190cc(*(int *)((int)this + 0x3c));
    FUN_1002bb97((int)this);
    FUN_1002bafc(this,param_1,param_2);
    FUN_10019182(*(int *)((int)this + 0x3c));
  }
  return;
}

