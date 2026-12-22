/*
 * FUN_100970ab at 100970ab
 * undefined __thiscall FUN_100970ab(void * this, int param_1, int param_2, int param_3, int param_4)
 * Address ranges: 100970ab-10097138
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100970ab(void *this,int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_8;
  
  uVar4 = 0;
  if (*(int *)(param_1 + 8) != 0) {
    local_8 = 0;
    do {
      uVar3 = (uint)*(byte *)(param_1 + 0x214 + uVar4);
      iVar5 = (int)*(char *)(param_1 + 0x14 + uVar3 * 8);
      iVar1 = *(int *)((int)this + iVar5 * 4 + 26000);
      iVar2 = *(int *)((int)this + iVar5 * 4 + 0x65d0);
      *(int *)(param_4 + 4 + local_8) = iVar2;
      *(uint *)(param_4 + local_8) =
           iVar2 * param_3 + (uint)*(byte *)(param_1 + 0x17 + uVar3 * 8) * 4 +
           *(int *)((int)this + iVar5 * 4 + 0x6610) + *(int *)(iVar1 + 4);
      uVar4 = uVar4 + 1;
      *(uint *)(param_4 + 8 + local_8) = *(uint *)(param_2 + iVar5 * 4) & 0x3fffffff;
      local_8 = local_8 + 0xc;
    } while (uVar4 < *(uint *)(param_1 + 8));
  }
  return;
}

