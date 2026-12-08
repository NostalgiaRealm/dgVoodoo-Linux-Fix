/*
 * FUN_10011f87 at 10011f87
 * undefined4 __thiscall FUN_10011f87(void * this, int param_1)
 * Address ranges: 10011f87-10011fa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10011f87(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_1 != 0) {
    uVar1 = (**(code **)**(undefined4 **)((int)this + 0xc))
                      (*(undefined4 **)((int)this + 0xc),&DAT_100d2310,param_1);
  }
  return uVar1;
}

