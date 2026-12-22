/*
 * FUN_1009d222 at 1009d222
 * undefined __thiscall FUN_1009d222(void * this, int * param_1)
 * Address ranges: 1009d222-1009d2b1
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009d222(void *this,int *param_1)

{
  int iVar1;
  int *this_00;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 0x14);
  while (iVar3 != 0) {
    iVar1 = *(int *)((int)this + 0xc);
    iVar3 = iVar3 + -1;
    this_00 = *(int **)(iVar3 * 0x18 + 0x10 + iVar1);
    uVar4 = this_00[1];
    while (uVar4 != 0) {
      iVar2 = uVar4 * 0x74;
      uVar4 = uVar4 - 1;
      if (*(int *)(*this_00 + -0x74 + iVar2) == *param_1) {
        FUN_1009f7c2(*(void **)this,*(uint *)(*this_00 + -4 + iVar2),FUN_1009d2b2,'\x01');
        FUN_1009da82(this_00,uVar4);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -1;
      }
    }
    if (this_00[1] == 0) {
      FUN_1009d692((void *)((int)this + 0xc),(uint *)(iVar1 + 8 + iVar3 * 0x18));
    }
  }
  return;
}

