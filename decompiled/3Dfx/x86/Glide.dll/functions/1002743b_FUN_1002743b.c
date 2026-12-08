/*
 * FUN_1002743b at 1002743b
 * undefined __thiscall FUN_1002743b(void * this, byte param_1, byte param_2)
 * Address ranges: 1002743b-1002746e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1002743b(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_10027506(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_100274ec((int)this);
    FUN_10027478(this,param_1,param_2);
  }
  return;
}

