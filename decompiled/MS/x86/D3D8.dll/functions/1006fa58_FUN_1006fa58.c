/*
 * FUN_1006fa58 at 1006fa58
 * uint __thiscall FUN_1006fa58(void * this, byte param_1)
 * Address ranges: 1006fa58-1006fa71
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1006fa58(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x130) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

