/*
 * FUN_10014fa9 at 10014fa9
 * undefined4 * __thiscall FUN_10014fa9(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 10014fa9-10014ff0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10014fa9(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 *extraout_ECX;
  
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_4;
  *(int *)((int)this + 0x10) = param_5;
  *(int *)((int)this + 0x14) = param_6;
  uVar1 = FUN_10014ff1(this);
  if ((char)uVar1 != '\0') {
    extraout_ECX[5] = 0;
    extraout_ECX[4] = 0;
    extraout_ECX[3] = 0;
    extraout_ECX[2] = 0;
    extraout_ECX[1] = 0;
    *extraout_ECX = 0;
  }
  return extraout_ECX;
}

