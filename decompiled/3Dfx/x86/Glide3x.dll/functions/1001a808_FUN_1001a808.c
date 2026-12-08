/*
 * FUN_1001a808 at 1001a808
 * undefined __thiscall FUN_1001a808(void * this, byte param_1, byte param_2)
 * Address ranges: 1001a808-1001a83b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a808(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001a8e2(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1001a8c2((int)this);
    FUN_1001a845(this,param_1,param_2);
  }
  return;
}

