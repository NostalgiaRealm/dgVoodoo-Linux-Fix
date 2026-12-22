/*
 * FUN_10050a38 at 10050a38
 * int __thiscall FUN_10050a38(void * this, uint * param_1, undefined4 * param_2)
 * Address ranges: 10050a38-10050aa8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_10050a38(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  uVar1 = *param_1;
  uVar5 = (int)uVar1 >> 0x1f;
  uVar3 = FUN_10050ccf(this,uVar1,uVar5);
  iVar4 = uVar3 * 0x20;
  if (((uVar3 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)((int)this + 4), *(uint *)(iVar4 + iVar2) != uVar1)) ||
     (*(uint *)(iVar4 + 4 + iVar2) != uVar5)) {
    FUN_10050be3(this,uVar3,uVar1,uVar5,param_1,param_2);
  }
  else {
    puVar6 = (undefined4 *)(iVar2 + 0x10 + iVar4);
    *puVar6 = *param_2;
    puVar6[1] = param_2[1];
    puVar6[2] = param_2[2];
    puVar6[3] = param_2[3];
  }
  return *(int *)((int)this + 4) + iVar4 + 8;
}

