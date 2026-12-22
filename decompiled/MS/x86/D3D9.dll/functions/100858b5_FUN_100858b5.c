/*
 * FUN_100858b5 at 100858b5
 * uint __thiscall FUN_100858b5(void * this, byte param_1)
 * Address ranges: 100858b5-100858ce
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100858b5(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x134) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

