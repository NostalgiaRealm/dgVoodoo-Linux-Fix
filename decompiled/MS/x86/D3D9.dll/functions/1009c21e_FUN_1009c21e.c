/*
 * FUN_1009c21e at 1009c21e
 * int __thiscall FUN_1009c21e(void * this, uint * param_1, undefined4 * param_2)
 * Address ranges: 1009c21e-1009c28b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

int __thiscall FUN_1009c21e(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar4 = FUN_100387d5(this,uVar1,uVar2);
  iVar5 = uVar4 * 0x18;
  if (((uVar4 == *(uint *)((int)this + 8)) ||
      (iVar3 = *(int *)((int)this + 4), *(uint *)(iVar5 + iVar3) != uVar1)) ||
     (*(uint *)(iVar5 + 4 + iVar3) != uVar2)) {
    FUN_1009c5be(this,uVar4,uVar1,uVar2,param_1,param_2);
  }
  else {
    *(undefined4 *)(iVar5 + 0x10 + iVar3) = *param_2;
  }
  return *(int *)((int)this + 4) + iVar5 + 8;
}

