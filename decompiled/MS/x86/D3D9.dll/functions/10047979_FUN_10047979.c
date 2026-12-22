/*
 * FUN_10047979 at 10047979
 * undefined __thiscall FUN_10047979(void * this, int param_1)
 * Address ranges: 10047979-10047a2c
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10047979(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint local_8;
  
  iVar1 = *(int *)(*(int *)this + 4);
  *(int *)(*(int *)this + 4) = param_1;
  piVar3 = *(int **)this;
  local_8 = 0;
  uVar5 = param_1 + 0xf + piVar3[2];
  if (*(int *)(*piVar3 + 8) != 0) {
    param_1 = 0;
    do {
      uVar4 = (uint)*(byte *)(local_8 + 0x214 + *piVar3);
      *(undefined4 **)(param_1 + *(int *)(*(int *)this + 4)) = (undefined4 *)(uVar5 & 0xfffffff0);
      *(uint *)(param_1 + 4 + (*(int **)this)[1]) =
           (uint)*(byte *)(**(int **)this + 0x16 + uVar4 * 8);
      *(undefined4 *)(param_1 + 8 + *(int *)(*(int *)this + 4)) =
           *(undefined4 *)(iVar1 + 8 + param_1);
      uVar4 = (uint)*(byte *)(**(int **)this + 0x16 + uVar4 * 8);
      puVar2 = FUN_1004666f(*(int *)((int)this + 4),uVar4,*(undefined4 **)(iVar1 + param_1),
                            *(uint *)(iVar1 + 4 + param_1),(undefined4 *)(uVar5 & 0xfffffff0),uVar4)
      ;
      piVar3 = *(int **)this;
      param_1 = param_1 + 0xc;
      uVar5 = (int)puVar2 + 0xf;
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(*piVar3 + 8));
  }
  return;
}

