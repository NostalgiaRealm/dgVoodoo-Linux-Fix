/*
 * FUN_100069e8 at 100069e8
 * undefined __thiscall FUN_100069e8(void * this, int param_1)
 * Address ranges: 100069e8-10006a1d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100069e8(void *this,int param_1)

{
  uint uVar1;
  
  if ((param_1 == *(int *)((int)this + 0x18)) || (param_1 == *(int *)((int)this + 0x28))) {
LAB_10006a12:
    (**(code **)(**(int **)((int)this + 0x14) + 0x14))();
  }
  else if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = 0;
    do {
      if (*(int *)(param_1 + 0x1c) == *(int *)((int)this + uVar1 * 4 + 0xf94)) goto LAB_10006a12;
      uVar1 = uVar1 + 1;
    } while (uVar1 < 8);
  }
  return;
}

