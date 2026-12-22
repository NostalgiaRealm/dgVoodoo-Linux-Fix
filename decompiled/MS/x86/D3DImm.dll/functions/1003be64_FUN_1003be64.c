/*
 * FUN_1003be64 at 1003be64
 * undefined __thiscall FUN_1003be64(void * this, undefined4 param_1, int param_2)
 * Address ranges: 1003be64-1003be91
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1003be64(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x174) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,5,*(undefined1 *)(param_2 + 0x18d));
    *(undefined4 *)(param_2 + 0x174) = uVar1;
  }
  return;
}

