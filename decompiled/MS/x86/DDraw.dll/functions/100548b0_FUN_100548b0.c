/*
 * FUN_100548b0 at 100548b0
 * undefined4 __thiscall FUN_100548b0(void * this, uint param_1, void * param_2, int param_3, undefined4 param_4)
 * Address ranges: 100548b0-10054948
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall
FUN_100548b0(void *this,uint param_1,void *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_3 + 0xc);
  uVar2 = *(uint *)(param_3 + 8);
  FUN_1005a9dd(param_2,*(int *)(param_3 + 0x18),uVar2,iVar1,*(uint *)(param_3 + 0x10),
               *(uint *)(param_3 + 0x14),*(int **)(*(int *)((int)this + 0x8e0) + 0xc),
               *(uint *)((int)this + 0x938),*(undefined4 *)((int)this + 0x93c));
  FUN_10052e40(this,param_1,0,1,0x400);
  FUN_1005274f((int)this);
  FUN_10052844((int)this);
  (**(code **)(**(int **)((int)this + 0x638) + 0x3c))
            (*(int **)((int)this + 0x638),param_1,param_4,0,*(undefined4 *)(param_3 + 4),
             uVar2 - *(uint *)(param_3 + 0x10),
             (iVar1 - *(int *)(param_3 + 0x14)) - (uint)(uVar2 < *(uint *)(param_3 + 0x10)),
             *(undefined4 *)(param_3 + 0x18),0);
  uVar3 = FUN_100527fc((int)this);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

