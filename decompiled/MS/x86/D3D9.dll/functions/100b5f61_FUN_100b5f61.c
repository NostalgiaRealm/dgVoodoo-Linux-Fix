/*
 * FUN_100b5f61 at 100b5f61
 * undefined4 __thiscall FUN_100b5f61(void * this, uint * param_1)
 * Address ranges: 100b5f61-100b6059
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100b5f61(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EBX;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  int local_18;
  
  uVar12 = FUN_100b6c8f((int *)param_1);
  uVar7 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar4 = (uint)uVar12;
  uVar6 = 0;
  uVar9 = 0;
  if (*(uint *)((int)this + 8) != 0) {
    local_18 = *(int *)this;
    uVar8 = *(uint *)((int)this + 8);
    do {
      uVar9 = uVar8 + uVar6 >> 1;
      iVar5 = uVar9 * 0x118;
      uVar1 = *(uint *)(local_18 + 4 + iVar5);
      if ((uVar1 < uVar7) ||
         ((uVar10 = uVar9, uVar1 <= uVar7 && (*(uint *)(local_18 + iVar5) <= uVar4)))) {
        uVar6 = *(uint *)(local_18 + 4 + iVar5);
        if ((uVar7 < uVar6) || ((uVar7 <= uVar6 && (uVar4 <= *(uint *)(local_18 + iVar5))))) break;
        uVar6 = uVar9 + 1;
        uVar9 = uVar8;
        uVar10 = uVar6;
      }
      bVar11 = uVar9 != uVar6;
      uVar8 = uVar9;
      uVar9 = uVar10;
    } while (bVar11);
  }
  iVar5 = uVar9 * 0x118;
  if (((uVar9 == *(uint *)((int)this + 8)) ||
      (iVar2 = *(int *)this, *(uint *)(iVar5 + iVar2) != uVar4)) ||
     (*(uint *)(iVar5 + 4 + iVar2) != uVar7)) {
    FUN_100b61b3(this,uVar9,uVar4,uVar7,param_1);
  }
  else {
    uVar6 = FUN_100b6e83(param_1,(uint *)(iVar2 + 8 + iVar5));
    if ((char)uVar6 != '\0') {
      piVar3 = *(int **)(iVar5 + 0x110 + *(int *)this);
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_100b624d(this,uVar9,unaff_EBX,local_18,param_1);
    }
  }
  return *(undefined4 *)(iVar5 + 0x110 + *(int *)this);
}

