/*
 * FUN_1000741e at 1000741e
 * int * __thiscall FUN_1000741e(void * this, int param_1)
 * Address ranges: 1000741e-1000748f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_1000741e(void *this,int param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe8) = 0;
  FUN_100530c1(this,0,0xe0);
  uVar2 = 0;
  do {
    bVar1 = (&DAT_10055634)[uVar2];
    uVar3 = uVar2 + 1;
    *(int *)((int)this + uVar2 * 0x10 + 8) = (int)(char)(&DAT_10055624)[uVar2];
    *(uint *)((int)this + uVar2 * 0x10 + 4) = (uint)bVar1;
    *(uint *)((int)this + uVar2 * 0x10 + 0xc) = param_1 + (uint)bVar1 * 4;
    uVar2 = uVar3;
  } while (uVar3 < 0xe);
  FUN_10007490(this,param_1,0,0,'\x01');
  return this;
}

