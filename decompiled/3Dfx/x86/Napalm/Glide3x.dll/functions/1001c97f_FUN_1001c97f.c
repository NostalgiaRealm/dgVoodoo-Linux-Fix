/*
 * FUN_1001c97f at 1001c97f
 * undefined __thiscall FUN_1001c97f(void * this, byte param_1, byte param_2)
 * Address ranges: 1001c97f-1001c9b2
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001c97f(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001ca59(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1001ca39((int)this);
    FUN_1001c9bc(this,param_1,param_2);
  }
  return;
}

