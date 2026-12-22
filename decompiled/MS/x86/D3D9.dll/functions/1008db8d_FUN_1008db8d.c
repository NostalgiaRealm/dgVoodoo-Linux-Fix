/*
 * FUN_1008db8d at 1008db8d
 * undefined __thiscall FUN_1008db8d(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1008db8d-1008dbf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008db8d(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_XMM0_Da;
  
  *(uint *)((int)this + 0x1cec0) = param_3;
  uVar1 = FUN_1008d01e(param_1,param_2,param_3);
  *(uint *)((int)this + 0x1cec4) = uVar1;
  FUN_1008d184();
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)((int)this + 0x1ce9c) = in_XMM0_Da;
  *(uint *)((int)this + 0x1cef0) = (uint)(byte)(&DAT_100deda8)[iVar2];
  *(uint *)((int)this + 0x1cef4) = (uint)(byte)(&DAT_100deda9)[iVar2];
  *(uint *)((int)this + 0x1cef8) = (uint)(byte)(&DAT_100dedaa)[iVar2];
  *(uint *)((int)this + 0x1cefc) = (uint)(byte)(&DAT_100dedab)[iVar2];
  return;
}

