/*
 * FUN_100057b5 at 100057b5
 * uint __thiscall FUN_100057b5(void * this, int param_1)
 * Address ranges: 100057b5-10005833
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

uint __thiscall FUN_100057b5(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte bVar5;
  
  iVar3 = param_1;
  iVar1 = *(int *)(*(int *)this + 0xf94 + param_1 * 4);
  iVar2 = *(int *)(iVar1 + 0x18);
  if (((iVar2 == 3) || (uVar4 = iVar2 - 5, uVar4 == 0)) &&
     (uVar4 = *(uint *)(iVar1 + 0x44), uVar4 != 0)) {
    if (((uVar4 == *(uint *)((int)this + 4)) || (uVar4 == *(uint *)((int)this + 8))) ||
       ((uVar4 == *(uint *)((int)this + 0xc) ||
        ((uVar4 == *(uint *)((int)this + 0x10) || (uVar4 == *(uint *)((int)this + 0x14))))))) {
      bVar5 = 1;
    }
    else {
      bVar5 = 0;
    }
    param_1 = (int)bVar5;
    if (*(byte *)(iVar3 + 0x9cc + *(int *)this) != bVar5) {
      (**(code **)(**(int **)(*(int *)this + 0x14) + 0x6c))(iVar3,0,uVar4,0,0,0,param_1);
      uVar4 = *(uint *)this;
      *(byte *)(iVar3 + 0x9cc + uVar4) = bVar5;
    }
  }
  return uVar4 & 0xffffff00;
}

