/*
 * FUN_10007438 at 10007438
 * int * __thiscall FUN_10007438(void * this, int param_1)
 * Address ranges: 10007438-100074aa
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_10007438(void *this,int param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe8) = 0;
  FUN_100537af(this,0,0xe0);
  uVar3 = 0;
  iVar4 = 0;
  do {
    bVar2 = (&DAT_1005561c)[uVar3];
    pcVar1 = &DAT_1005560c + uVar3;
    uVar3 = uVar3 + 1;
    *(int *)((int)this + iVar4 + 8) = (int)*pcVar1;
    *(uint *)((int)this + iVar4 + 4) = (uint)bVar2;
    *(uint *)((int)this + iVar4 + 0xc) = param_1 + (uint)bVar2 * 4;
    iVar4 = iVar4 + 0x10;
  } while (uVar3 < 0xe);
  FUN_100074ab(this,param_1,0,0,'\x01');
  return this;
}

