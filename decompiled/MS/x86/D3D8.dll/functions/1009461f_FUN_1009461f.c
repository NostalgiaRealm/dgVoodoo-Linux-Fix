/*
 * FUN_1009461f at 1009461f
 * undefined __thiscall FUN_1009461f(void * this, int param_1)
 * Address ranges: 1009461f-10094874
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_1009461f(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = FUN_10094258(this,param_1);
  if ((char)uVar1 != '\0') {
    iVar3 = param_1 * 0x1510;
    FUN_100a6e05(this,param_1);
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
        FUN_10094aff(piVar2,*(int **)(*piVar2 + 0x30 + uVar4 * 0x38));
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
      FUN_10093606(*(void **)(iVar3 + 0x890 + (int)this),*(int *)(iVar3 + 0x894 + (int)this),
                   *(int **)(*(int *)(iVar3 + 0x884 + (int)this) + 0xc + uVar4 * 0x10));
    }
    *(undefined4 *)(iVar3 + 0x88c + (int)this) = 0;
    for (uVar4 = 0; uVar4 < *(uint *)(iVar3 + 0x8a0 + (int)this); uVar4 = uVar4 + 1) {
      FUN_1009352d(*(void **)(iVar3 + 0x8a4 + (int)this),*(int *)(iVar3 + 0x8a8 + (int)this),
                   *(int **)(*(int *)(iVar3 + 0x898 + (int)this) + 0x3c + uVar4 * 0x40));
    }
    *(undefined4 *)(iVar3 + 0x8a0 + (int)this) = 0;
    FUN_10094d1e((int *)((int)this + iVar3 + 0x8ac));
    FUN_10094d1e((int *)((int)this + iVar3 + 0x8ac));
    piVar2 = *(int **)(iVar3 + 0x998 + (int)this);
    uVar1 = extraout_ECX;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      *(undefined4 *)(iVar3 + 0x998 + (int)this) = 0;
      uVar1 = extraout_ECX_00;
    }
    FUN_10093241(uVar1,2,(int)this + iVar3 + 0x97c,(int)this + iVar3 + 0x984);
    FUN_10093104(extraout_ECX_01,0x2b,(int)this + iVar3 + 0x8d0);
    FUN_10093503(extraout_ECX_02,extraout_ECX_02,(int)this + iVar3 + 0x8c0);
    piVar2 = *(int **)(iVar3 + 0x990 + (int)this);
    if (piVar2 != (int *)0x0) {
      FUN_1009366d(this,param_1,piVar2);
      *(undefined4 *)(iVar3 + 0x990 + (int)this) = 0;
    }
    FUN_1009352d(this,param_1,*(int **)(iVar3 + 0x98c + (int)this));
    *(undefined4 *)(iVar3 + 0x98c + (int)this) = 0;
  }
  return;
}

