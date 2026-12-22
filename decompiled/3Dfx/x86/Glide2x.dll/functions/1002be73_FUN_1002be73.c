/*
 * FUN_1002be73 at 1002be73
 * undefined __thiscall FUN_1002be73(void * this, byte param_1, byte param_2)
 * Address ranges: 1002be73-1002beb0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002be73(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1002bd56(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_100192bc(*(int *)((int)this + 0x3c));
    FUN_1002bd23((int)this);
    FUN_1002bc88(this,param_1,param_2);
    FUN_1001936c(*(int *)((int)this + 0x3c));
  }
  return;
}

