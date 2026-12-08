/*
 * FUN_10063d8e at 10063d8e
 * uint __thiscall FUN_10063d8e(void * this, byte param_1)
 * Address ranges: 10063d8e-10063da7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10063d8e(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0xe0) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

