/*
 * FUN_10077c2c at 10077c2c
 * undefined __thiscall FUN_10077c2c(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 10077c2c-10077c96
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10077c2c(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_XMM0_Da;
  
  *(uint *)((int)this + 0x1cec0) = param_3;
  uVar1 = FUN_100770b1(param_1,param_2,param_3);
  *(uint *)((int)this + 0x1cec4) = uVar1;
  FUN_1007721e();
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)((int)this + 0x1ce9c) = in_XMM0_Da;
  *(uint *)((int)this + 0x1cef0) = (uint)(byte)(&DAT_100baa80)[iVar2];
  *(uint *)((int)this + 0x1cef4) = (uint)(byte)(&DAT_100baa81)[iVar2];
  *(uint *)((int)this + 0x1cef8) = (uint)(byte)(&DAT_100baa82)[iVar2];
  *(uint *)((int)this + 0x1cefc) = (uint)(byte)(&DAT_100baa83)[iVar2];
  return;
}

