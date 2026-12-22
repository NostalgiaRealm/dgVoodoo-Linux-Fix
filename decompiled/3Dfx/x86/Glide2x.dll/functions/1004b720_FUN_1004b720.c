/*
 * FUN_1004b720 at 1004b720
 * undefined4 __thiscall FUN_1004b720(void * this, uint * param_1)
 * Address ranges: 1004b720-1004b838
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004b720(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  LPVOID pvVar4;
  uint uVar5;
  LPVOID pvVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  int iVar9;
  undefined8 uVar10;
  LPVOID local_c [2];
  
  uVar10 = FUN_10037d47((int *)param_1);
  uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
  uVar1 = (uint)uVar10;
  pvVar4 = (LPVOID)0x0;
  local_c[0] = *(LPVOID *)((int)this + 8);
  pvVar6 = (LPVOID)0x0;
  if (local_c[0] != (LPVOID)0x0) {
    iVar9 = *(int *)this;
    pvVar7 = local_c[0];
    do {
      pvVar6 = (LPVOID)((uint)((int)pvVar7 + (int)pvVar4) >> 1);
      iVar2 = (int)pvVar6 * 0x158;
      uVar3 = *(uint *)(iVar9 + 4 + iVar2);
      if ((uVar3 < uVar5) ||
         ((pvVar8 = pvVar6, uVar3 <= uVar5 && (*(uint *)(iVar9 + iVar2) <= uVar1)))) {
        uVar3 = *(uint *)(iVar9 + 4 + iVar2);
        if ((uVar5 < uVar3) || ((uVar5 <= uVar3 && (uVar1 <= *(uint *)(iVar9 + iVar2))))) break;
        pvVar4 = (LPVOID)((int)pvVar6 + 1);
        pvVar6 = pvVar4;
        pvVar8 = pvVar7;
      }
      pvVar7 = pvVar8;
    } while (pvVar8 != pvVar4);
  }
  iVar9 = (int)pvVar6 * 0x158;
  if (((pvVar6 == *(LPVOID *)((int)this + 8)) ||
      (iVar2 = *(int *)this, *(uint *)(iVar9 + iVar2) != uVar1)) ||
     (*(uint *)(iVar9 + 4 + iVar2) != uVar5)) {
    FUN_1004b958(this,(uint)pvVar6,uVar1,uVar5,param_1);
  }
  else {
    uVar3 = FUN_10037fd8(param_1,(uint *)(iVar2 + 8 + iVar9));
    if ((char)uVar3 != '\0') {
      pvVar4 = *(LPVOID *)(iVar9 + 0x150 + *(int *)this);
      local_c[0] = pvVar4;
      FUN_10038afe(*(void **)((int)this + 0xc),(int *)local_c);
      FUN_10050076(pvVar4);
      FUN_10017cd1(this,(int)pvVar6,uVar1,uVar5,param_1);
    }
  }
  return *(undefined4 *)(iVar9 + 0x150 + *(int *)this);
}

