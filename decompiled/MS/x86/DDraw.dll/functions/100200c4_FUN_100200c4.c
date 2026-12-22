/*
 * FUN_100200c4 at 100200c4
 * undefined __thiscall FUN_100200c4(void * this, int param_1, int param_2, uint param_3)
 * Address ranges: 100200c4-1002012e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100200c4(void *this,int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 in_XMM0_Da;
  
  *(uint *)((int)this + 0xcec0) = param_3;
  uVar1 = FUN_1001f59b(param_1,param_2,param_3);
  *(uint *)((int)this + 0xcec4) = uVar1;
  FUN_1001f708();
  iVar2 = param_1 * 0x2c;
  *(undefined4 *)((int)this + 0xce9c) = in_XMM0_Da;
  *(uint *)((int)this + 0xcef0) = (uint)(byte)(&DAT_10069418)[iVar2];
  *(uint *)((int)this + 0xcef4) = (uint)(byte)(&DAT_10069419)[iVar2];
  *(uint *)((int)this + 0xcef8) = (uint)(byte)(&DAT_1006941a)[iVar2];
  *(uint *)((int)this + 0xcefc) = (uint)(byte)(&DAT_1006941b)[iVar2];
  return;
}

