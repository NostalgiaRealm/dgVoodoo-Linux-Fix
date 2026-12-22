/*
 * FUN_1001f58b at 1001f58b
 * undefined __thiscall FUN_1001f58b(void * this, byte param_1, byte param_2)
 * Address ranges: 1001f58b-1001f5ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001f58b(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001f402(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1000c6af(*(int *)((int)this + 0x1e8));
    FUN_1001f3c3((int)this);
    FUN_1001f316(this,param_1,param_2);
    FUN_1000c75f(*(int *)((int)this + 0x1e8));
  }
  return;
}

