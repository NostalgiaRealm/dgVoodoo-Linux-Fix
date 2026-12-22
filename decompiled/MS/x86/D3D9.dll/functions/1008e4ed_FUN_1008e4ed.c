/*
 * FUN_1008e4ed at 1008e4ed
 * undefined4 * __thiscall FUN_1008e4ed(void * this, int param_1)
 * Address ranges: 1008e4ed-1008e524
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_1008e4ed(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)((int)this + 0x100bc) != 0) {
    do {
      puVar1 = (undefined4 *)(uVar2 * 0x28 + *(int *)((int)this + 0x100b8));
      if (param_1 == *(int *)*puVar1) {
        return puVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0x100bc));
  }
  return (undefined4 *)0x0;
}

