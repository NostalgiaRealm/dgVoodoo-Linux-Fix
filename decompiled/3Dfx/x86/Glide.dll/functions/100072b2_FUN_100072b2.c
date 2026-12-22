/*
 * FUN_100072b2 at 100072b2
 * undefined4 __thiscall FUN_100072b2(void * this, undefined4 * param_1)
 * Address ranges: 100072b2-10007390
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100072b2(void *this,undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  SIZE_T SVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  
  iVar9 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar9) {
    uVar10 = 0x10;
    if (iVar9 != 0) {
      uVar10 = iVar9 * 2;
    }
    uVar7 = (uint)((ulonglong)uVar10 * 0x10);
    if ((int)((ulonglong)uVar10 * 0x10 >> 0x20) != 0) {
      uVar7 = 0xffffffff;
    }
    SVar4 = uVar7 + 4;
    if (0xfffffffb < uVar7) {
      SVar4 = 0xffffffff;
    }
    puVar5 = (uint *)FUN_10050413(SVar4);
    if (puVar5 == (uint *)0x0) {
      return 0;
    }
    *puVar5 = uVar10;
    puVar1 = puVar5 + 1;
    puVar3 = puVar1;
    for (uVar7 = uVar10; uVar7 != 0; uVar7 = uVar7 - 1) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3 = puVar3 + 4;
    }
    iVar9 = *(int *)((int)this + 8);
    iVar2 = *(int *)this;
    if (iVar9 != 0) {
      iVar11 = 0;
      do {
        *(undefined4 *)((int)puVar1 + iVar11) = *(undefined4 *)(iVar2 + iVar11);
        FUN_10007596((void *)((int)puVar5 + iVar11 + 8),(int *)(iVar2 + 4 + iVar11));
        iVar11 = iVar11 + 0x10;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    if (*(int *)this != 0) {
      FUN_10007462(*(int *)this);
    }
    *(uint **)this = puVar1;
    *(uint *)((int)this + 8) = uVar10;
  }
  puVar8 = (undefined4 *)(*(int *)((int)this + 4) * 0x10 + *(int *)this);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  *puVar8 = *param_1;
  piVar6 = FUN_10007596(puVar8 + 1,param_1 + 1);
  return CONCAT31((int3)((uint)piVar6 >> 8),1);
}

