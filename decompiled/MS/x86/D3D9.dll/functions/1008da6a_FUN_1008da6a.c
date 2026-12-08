/*
 * FUN_1008da6a at 1008da6a
 * undefined __thiscall FUN_1008da6a(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 1008da6a-1008dad4
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1008da6a(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_XMM0_Da;
  
  *(uint *)((int)this + 0x1cea0) = param_3;
  uVar1 = FUN_1008cf25(param_1,param_2,param_3);
  *(uint *)((int)this + 0x1cea4) = uVar1;
  FUN_1008d0ad();
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)((int)this + 0x1ce7c) = in_XMM0_Da;
  *(uint *)((int)this + 0x1ced0) = (uint)(byte)(&DAT_100ddda8)[iVar2];
  *(uint *)((int)this + 0x1ced4) = (uint)(byte)(&DAT_100ddda9)[iVar2];
  *(uint *)((int)this + 0x1ced8) = (uint)(byte)(&DAT_100dddaa)[iVar2];
  *(uint *)((int)this + 0x1cedc) = (uint)(byte)(&DAT_100dddab)[iVar2];
  return;
}

