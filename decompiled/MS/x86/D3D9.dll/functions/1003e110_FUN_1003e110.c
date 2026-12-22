/*
 * FUN_1003e110 at 1003e110
 * undefined1 __thiscall FUN_1003e110(void * this, byte param_1)
 * Address ranges: 1003e110-1003e2d8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 __thiscall FUN_1003e110(void *this,byte param_1)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 local_8;
  
  bVar1 = *(byte *)((int)this + 0xf671);
  bVar5 = *(byte *)((int)this + 0xfda4) | param_1;
  *(byte *)((int)this + 0xfda4) = bVar5;
  if (((bVar1 == 0) && (bVar5 == 0)) ||
     (((*(uint *)((int)this + 0xfd68) | *(uint *)((int)this + 0xfd40) |
       *(uint *)((int)this + 0xfd18)) & 1) == 0)) {
    return 1;
  }
  pvVar2 = *(void **)((int)this + 0xf6dc);
  lVar8 = FUN_1003c9c0(this,pvVar2,(undefined4 *)((int)this + 0x6910),0xc20,bVar1);
  local_8 = (undefined4)lVar8;
  if (lVar8 == 0) {
    iVar3 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
    uVar7 = *(uint *)(iVar3 + 0x944);
    lVar8 = 0;
    if ((uVar7 <= *(uint *)(iVar3 + 0x93c)) &&
       ((uVar7 < *(uint *)(iVar3 + 0x93c) ||
        (lVar8 = 0, *(uint *)(iVar3 + 0x940) < *(uint *)(iVar3 + 0x938))))) {
      FUN_100c0180(*(void **)(*(int *)((int)this + 0xf6b8) + 0x1340),*(uint *)(iVar3 + 0x940),uVar7)
      ;
      lVar8 = FUN_1003c9c0(this,pvVar2,(undefined4 *)((int)this + 0x6910),0xc20,bVar1);
      local_8 = (undefined4)lVar8;
    }
    *(longlong *)((int)this + 0xf878) = lVar8;
    if (lVar8 == 0) {
      *(byte *)((int)this + 0xf671) = *(byte *)((int)this + 0xf671) & 1;
      *(byte *)((int)this + 0xfda4) = *(byte *)((int)this + 0xfda4) & 1;
      return 0;
    }
  }
  else {
    *(longlong *)((int)this + 0xf878) = lVar8;
  }
  iVar6 = (int)((ulonglong)lVar8 >> 0x20);
  *(undefined1 *)((int)this + 0xf671) = 0;
  *(undefined1 *)((int)this + 0xfda4) = 0;
  iVar3 = *(int *)(*(int *)((int)this + 0xf6b8) + 0x1344);
  if (((int)lVar8 == *(int *)(iVar3 + 0x38)) && (iVar6 == *(int *)(iVar3 + 0x3c))) {
    return 1;
  }
  iVar4 = *(int *)(iVar3 + 0x628);
  *(int *)(iVar3 + 0x628) = iVar4 + 1;
  if (((iVar4 == 0) && (*(int *)(iVar3 + 0x8e0) != 0)) && (uVar7 = 0, *(int *)(iVar3 + 0x958) != 0))
  {
    do {
      (**(code **)**(undefined4 **)(*(int *)(iVar3 + 0x954) + uVar7 * 4))();
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar3 + 0x958));
  }
  (**(code **)(**(int **)(iVar3 + 0x638) + 0x98))(*(int **)(iVar3 + 0x638),0,local_8,iVar6);
  *(undefined4 *)(iVar3 + 0x38) = local_8;
  *(int *)(iVar3 + 0x3c) = iVar6;
  return 1;
}

