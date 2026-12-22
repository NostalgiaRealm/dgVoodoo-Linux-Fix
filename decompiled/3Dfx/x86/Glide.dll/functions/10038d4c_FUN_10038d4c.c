/*
 * FUN_10038d4c at 10038d4c
 * undefined __thiscall FUN_10038d4c(void * this, int * param_1)
 * Address ranges: 10038d4c-10038dfd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10038d4c(void *this,int *param_1)

{
  int iVar1;
  int *this_00;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)((int)this + 0x14);
  while (iVar6 != 0) {
    iVar1 = *(int *)((int)this + 0xc);
    iVar6 = iVar6 + -1;
    this_00 = *(int **)(iVar6 * 0x18 + 0x10 + iVar1);
    for (iVar5 = this_00[1]; iVar5 != 0; iVar5 = iVar5 + -1) {
      iVar2 = *this_00;
      iVar4 = iVar5 * 0x74;
      iVar3 = *param_1;
      if ((((*(int *)(iVar4 + -0x70 + iVar2) == iVar3) || (*(int *)(iVar4 + -0x6c + iVar2) == iVar3)
           ) || (*(int *)(iVar4 + -0x68 + iVar2) == iVar3)) ||
         ((*(int *)(iVar4 + -100 + iVar2) == iVar3 || (*(int *)(iVar4 + -0x60 + iVar2) == iVar3))))
      {
        FUN_1003a100(*(void **)this,*(uint *)(iVar4 + -4 + iVar2),FUN_10038d3e,'\x01');
        FUN_10039528(this_00,iVar5 - 1);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      }
    }
    if (this_00[1] == 0) {
      FUN_1003911e((void *)((int)this + 0xc),(uint *)(iVar1 + 8 + iVar6 * 0x18));
    }
  }
  return;
}

