/*
 * FUN_10021db1 at 10021db1
 * uint __thiscall FUN_10021db1(void * this, byte param_1)
 * Address ranges: 10021db1-10021dc7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10021db1(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x18) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

