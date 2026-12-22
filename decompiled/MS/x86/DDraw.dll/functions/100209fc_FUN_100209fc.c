/*
 * FUN_100209fc at 100209fc
 * undefined4 * __thiscall FUN_100209fc(void * this, int param_1)
 * Address ranges: 100209fc-10020a33
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall FUN_100209fc(void *this,int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(uint *)((int)this + 0xbc) != 0) {
    do {
      puVar1 = (undefined4 *)(uVar2 * 0x28 + *(int *)((int)this + 0xb8));
      if (param_1 == *(int *)*puVar1) {
        return puVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < *(uint *)((int)this + 0xbc));
  }
  return (undefined4 *)0x0;
}

