/*
 * FUN_1001a6da at 1001a6da
 * undefined __thiscall FUN_1001a6da(void * this, int param_1, undefined4 * param_2, undefined4 * param_3)
 * Address ranges: 1001a6da-1001a716
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1001a6da(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  *param_3 = 0;
  *param_2 = 0;
  if (((param_1 == 0) || (param_1 == 1)) || (param_1 == 2)) {
    *param_2 = *(undefined4 *)((int)this + 0x98);
    *param_3 = *(undefined4 *)((int)this + 0x9c);
  }
  return;
}

