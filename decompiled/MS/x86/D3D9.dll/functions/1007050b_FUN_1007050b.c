/*
 * FUN_1007050b at 1007050b
 * undefined __thiscall FUN_1007050b(void * this, undefined4 param_1, int param_2)
 * Address ranges: 1007050b-10070538
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1007050b(void *this,undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(int *)(param_2 + 0x198) == 0) {
    uVar1 = (*(code *)**(undefined4 **)this)(param_1,param_2,6,*(undefined1 *)(param_2 + 0x1ae));
    *(undefined4 *)(param_2 + 0x198) = uVar1;
  }
  return;
}

