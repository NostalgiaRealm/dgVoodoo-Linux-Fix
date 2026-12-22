/*
 * FUN_10045cbd at 10045cbd
 * undefined __thiscall FUN_10045cbd(void * this, int param_1)
 * Address ranges: 10045cbd-10045f12
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10045cbd(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_100458f6(this,param_1);
  if ((char)uVar1 != '\0') {
    iVar3 = param_1 * 0x1510;
    FUN_100544f9(this,param_1);
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x828 + (int)this); uVar4 = uVar4 + 1) {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x820 + (int)this) + 0x3c + uVar4 * 0x40);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar3 + 0x828 + (int)this) = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x83c + (int)this); uVar4 = uVar4 + 1) {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x834 + (int)this) + 0x110 + uVar4 * 0x118);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar3 + 0x83c + (int)this) = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x850 + (int)this); uVar4 = uVar4 + 1) {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x848 + (int)this) + 0x110 + uVar4 * 0x118);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar3 + 0x850 + (int)this) = 0;
    piVar2 = (int *)((int)this + iVar3 + 0x85c);
    uVar4 = 0;
    if (piVar2[2] != 0) {
      do {
        FUN_1004db5f(piVar2,*(int **)(*piVar2 + 0x30 + uVar4 * 0x38));
        uVar4 = uVar4 + 1;
        piVar2 = (int *)((int)this + iVar3 + 0x85c);
      } while (uVar4 < *(uint *)(iVar3 + 0x864 + (int)this));
      piVar2 = (int *)((int)this + iVar3 + 0x85c);
    }
    piVar2[2] = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x878 + (int)this); uVar4 = uVar4 + 1) {
      piVar2 = *(int **)(*(int *)(iVar3 + 0x870 + (int)this) + 0x18 + uVar4 * 0x20);
      (**(code **)(*piVar2 + 8))(piVar2);
    }
    *(undefined4 *)(iVar3 + 0x878 + (int)this) = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x88c + (int)this); uVar4 = uVar4 + 1) {
      FUN_10047b4e(*(void **)(iVar3 + 0x890 + (int)this),*(int *)(iVar3 + 0x894 + (int)this),
                   *(int **)(*(int *)(iVar3 + 0x884 + (int)this) + 0xc + uVar4 * 0x10));
    }
    *(undefined4 *)(iVar3 + 0x88c + (int)this) = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x8a0 + (int)this); uVar4 = uVar4 + 1) {
      FUN_10047a75(*(void **)(iVar3 + 0x8a4 + (int)this),*(int *)(iVar3 + 0x8a8 + (int)this),
                   *(int **)(*(int *)(iVar3 + 0x898 + (int)this) + 0x3c + uVar4 * 0x40));
    }
    *(undefined4 *)(iVar3 + 0x8a0 + (int)this) = 0;
    FUN_1004df32((int *)((int)this + iVar3 + 0x8ac));
    FUN_1004df32((int *)((int)this + iVar3 + 0x8ac));
    piVar2 = *(int **)(iVar3 + 0x998 + (int)this);
    uVar1 = extraout_ECX;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(iVar3 + 0x998 + (int)this) = 0;
      uVar1 = extraout_ECX_00;
    }
    FUN_10047960(uVar1,2,(int)this + iVar3 + 0x97c,(int)this + iVar3 + 0x984);
    FUN_10047823(extraout_ECX_01,0x2b,(int)this + iVar3 + 0x8d0);
    FUN_10047a4b(extraout_ECX_02,extraout_ECX_02,(int)this + iVar3 + 0x8c0);
    piVar2 = *(int **)(iVar3 + 0x990 + (int)this);
    if (piVar2 != (int *)0x0) {
      FUN_10047bce(this,param_1,piVar2);
      *(undefined4 *)(iVar3 + 0x990 + (int)this) = 0;
    }
    FUN_10047a75(this,param_1,*(int **)(iVar3 + 0x98c + (int)this));
    *(undefined4 *)(iVar3 + 0x98c + (int)this) = 0;
  }
  return;
}

