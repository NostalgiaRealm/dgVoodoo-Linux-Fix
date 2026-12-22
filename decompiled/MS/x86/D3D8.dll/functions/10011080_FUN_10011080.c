/*
 * FUN_10011080 at 10011080
 * undefined4 * __thiscall FUN_10011080(void * this, int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
 * Address ranges: 10011080-100110c7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 * __thiscall
FUN_10011080(void *this,int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint uVar1;
  undefined4 *extraout_ECX;
  
  *(int *)this = param_1;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(int *)((int)this + 0xc) = param_4;
  *(int *)((int)this + 0x10) = param_5;
  *(int *)((int)this + 0x14) = param_6;
  uVar1 = FUN_100110c8(this);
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

