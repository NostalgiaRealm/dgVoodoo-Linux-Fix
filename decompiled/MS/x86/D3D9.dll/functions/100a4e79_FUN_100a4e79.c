/*
 * FUN_100a4e79 at 100a4e79
 * undefined __thiscall FUN_100a4e79(void * this, byte param_1)
 * Address ranges: 100a4e79-100a4ea6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100a4e79(void *this,byte param_1)

{
  uint uVar1;
  
  if (param_1 >> 4 == 5) {
    uVar1 = 1 << (param_1 & 0xf);
  }
  else {
    uVar1 = 0;
  }
  *(uint *)(*(int *)this + 0x48b0) = *(uint *)(*(int *)this + 0x48b0) | uVar1;
  return;
}

