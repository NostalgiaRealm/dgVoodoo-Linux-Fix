/*
 * FUN_100079c2 at 100079c2
 * int * __thiscall FUN_100079c2(void * this, int param_1)
 * Address ranges: 100079c2-10007a34
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int * __thiscall FUN_100079c2(void *this,int param_1)

{
  char *pcVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0xffffffff;
  *(undefined4 *)((int)this + 0xe8) = 0;
  FUN_10056aff(this,0,0xe0);
  uVar3 = 0;
  iVar4 = 0;
  do {
    bVar2 = (&DAT_10058944)[uVar3];
    pcVar1 = &DAT_10058934 + uVar3;
    uVar3 = uVar3 + 1;
    *(int *)((int)this + iVar4 + 8) = (int)*pcVar1;
    *(uint *)((int)this + iVar4 + 4) = (uint)bVar2;
    *(uint *)((int)this + iVar4 + 0xc) = param_1 + (uint)bVar2 * 4;
    iVar4 = iVar4 + 0x10;
  } while (uVar3 < 0xe);
  FUN_10007a35(this,param_1,0,0,'\x01');
  return this;
}

