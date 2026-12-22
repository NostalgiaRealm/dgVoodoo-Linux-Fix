/*
 * FUN_10012dcf at 10012dcf
 * uint __thiscall FUN_10012dcf(void * this, uint * param_1, RECT * param_2, uint param_3, char param_4)
 * Address ranges: 10012dcf-10012e15
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_10012dcf(void *this,uint *param_1,RECT *param_2,uint param_3,char param_4)

{
  uint uVar1;
  undefined4 uStack_8;
  
  uStack_8 = this;
  FUN_10003eef((void *)((int)&uStack_8 + 3),
               (byte)(*(uint *)(*(int *)((int)this + 0x18) + 0xdd0) >> 2) & 1);
  uVar1 = FUN_100128ff(this,param_1,param_2,param_3,'\x01',param_4);
  FUN_10003f38((char *)((int)&uStack_8 + 3));
  return uVar1;
}

