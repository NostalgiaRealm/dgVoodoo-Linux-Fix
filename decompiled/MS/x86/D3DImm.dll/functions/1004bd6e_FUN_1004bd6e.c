/*
 * FUN_1004bd6e at 1004bd6e
 * undefined __thiscall FUN_1004bd6e(void * this, int param_1)
 * Address ranges: 1004bd6e-1004bd9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1004bd6e(void *this,int param_1)

{
  uint uVar1;
  
  if (*(int *)((int)this + 0xc) == 0) {
    uVar1 = *(int *)((int)this + 0x130) + *(int *)((int)this + 0x88) * param_1;
    *(uint *)((int)this + 0x130) = uVar1;
    if (*(uint *)((int)this + 0x10) < uVar1) {
      *(uint *)((int)this + 0x130) = *(uint *)((int)this + 0x10);
    }
  }
  return;
}

