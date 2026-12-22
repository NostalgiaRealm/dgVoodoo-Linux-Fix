/*
 * FUN_1001e48f at 1001e48f
 * undefined4 __thiscall FUN_1001e48f(void * this, uint * param_1)
 * Address ranges: 1001e48f-1001e56f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1001e48f(void *this,uint *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  longlong lVar11;
  
  lVar11 = FUN_1004dc48(param_1);
  uVar5 = (uint)((ulonglong)lVar11 >> 0x20);
  uVar2 = (uint)lVar11;
  uVar4 = 0;
  uVar8 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    iVar7 = *(int *)this;
    uVar6 = *(uint *)((int)this + 8);
    do {
      uVar8 = uVar6 + uVar4 >> 1;
      iVar3 = uVar8 * 0x40;
      uVar1 = *(uint *)(iVar7 + 4 + iVar3);
      if ((uVar1 < uVar5) ||
         ((uVar9 = uVar8, uVar1 <= uVar5 && (*(uint *)(iVar7 + iVar3) <= uVar2)))) {
        uVar4 = *(uint *)(iVar7 + 4 + iVar3);
        if ((uVar5 < uVar4) || ((uVar5 <= uVar4 && (uVar2 <= *(uint *)(iVar7 + iVar3))))) break;
        uVar4 = uVar8 + 1;
        uVar8 = uVar6;
        uVar9 = uVar4;
      }
      bVar10 = uVar8 != uVar4;
      uVar6 = uVar8;
      uVar8 = uVar9;
    } while (bVar10);
  }
  iVar7 = uVar8 * 0x40;
  if (((uVar8 == *(uint *)((int)this + 8)) ||
      (iVar3 = *(int *)this, *(uint *)(iVar7 + iVar3) != uVar2)) ||
     (*(uint *)(iVar7 + 4 + iVar3) != uVar5)) {
    FUN_1001e6d1(this,uVar8,uVar2,uVar5,param_1);
  }
  else {
    uVar4 = FUN_1004dce2(param_1,(uint *)(iVar3 + 8 + iVar7));
    if ((char)uVar4 != '\0') {
      FUN_10047a75(*(void **)((int)this + 0xc),*(int *)((int)this + 0x10),
                   *(int **)(iVar7 + 0x3c + *(int *)this));
      FUN_1001e768(this,uVar8,uVar2,uVar5,param_1);
    }
  }
  return *(undefined4 *)(iVar7 + 0x3c + *(int *)this);
}

