/*
 * FUN_1008fa2b at 1008fa2b
 * uint __thiscall FUN_1008fa2b(void * this, byte param_1)
 * Address ranges: 1008fa2b-1008fa41
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_1008fa2b(void *this,byte param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((int)this + 0x14) >> (param_1 & 0x1f);
  uVar1 = 1;
  if (uVar2 != 0) {
    uVar1 = uVar2;
  }
  return uVar1;
}

