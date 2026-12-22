/*
 * FUN_1001a811 at 1001a811
 * undefined __thiscall FUN_1001a811(void * this, byte param_1, byte param_2)
 * Address ranges: 1001a811-1001a844
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a811(void *this,byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1001a8eb(this,param_1,param_2);
  if ((char)uVar1 == '\0') {
    FUN_1001a8cb((int)this);
    FUN_1001a84e(this,param_1,param_2);
  }
  return;
}

