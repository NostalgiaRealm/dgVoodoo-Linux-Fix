/*
 * FUN_1005af8c at 1005af8c
 * undefined __thiscall FUN_1005af8c(void * this, undefined4 param_1, int param_2)
 * Address ranges: 1005af8c-1005afb9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1005af8c(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x194) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,6,*(undefined1 *)(param_2 + 0x1aa));
    *(undefined4 *)(param_2 + 0x194) = uVar1;
  }
  return;
}

