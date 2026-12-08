/*
 * FUN_1001c9c9 at 1001c9c9
 * undefined __thiscall FUN_1001c9c9(void * this, byte param_1, byte param_2)
 * Address ranges: 1001c9c9-1001c9fc
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001c9c9(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001caa3(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1001ca83((int)this);
    FUN_1001ca06(this,param_1,param_2);
  }
  return;
}

