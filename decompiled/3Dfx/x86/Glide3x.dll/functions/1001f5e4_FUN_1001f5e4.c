/*
 * FUN_1001f5e4 at 1001f5e4
 * undefined __thiscall FUN_1001f5e4(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f5e4-1001f627
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f5e4(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001f45b(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1000c737(*(int *)((int)this + 0x1e8));
    FUN_1001f41c((int)this);
    FUN_1001f36f(this,param_1,param_2);
    FUN_1000c7ed(*(int *)((int)this + 0x1e8));
  }
  return;
}

