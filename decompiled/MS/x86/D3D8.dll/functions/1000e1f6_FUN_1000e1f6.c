/*
 * FUN_1000e1f6 at 1000e1f6
 * undefined4 __thiscall FUN_1000e1f6(void * this, int param_1)
 * Address ranges: 1000e1f6-1000e217
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000e1f6(void *this,int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x8876086c;
  if (param_1 != 0) {
    uVar1 = (**(code **)**(undefined4 **)((int)this + 0xc))
                      (*(undefined4 **)((int)this + 0xc),&DAT_100b0310,param_1);
  }
  return uVar1;
}

