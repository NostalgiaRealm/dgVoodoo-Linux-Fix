/*
 * FUN_10090bcd at 10090bcd
 * undefined4 __thiscall FUN_10090bcd(void * this, int param_1)
 * Address ranges: 10090bcd-10090bec
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10090bcd(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x3a4) == '\0') {
    uVar1 = *(undefined4 *)(param_1 * 0xc + 0x194 + (int)this);
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}

