/*
 * FUN_1000a9f0 at 1000a9f0
 * undefined4 __thiscall FUN_1000a9f0(void * this, byte param_1, char param_2)
 * Address ranges: 1000a9f0-1000ac30
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000a9f0(void *this,byte param_1,char param_2)

{
  int *piVar1;
  byte bVar2;
  undefined4 in_EAX;
  undefined3 uVar4;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  uint uVar5;
  undefined1 uVar6;
  bool bVar7;
  bool bVar8;
  longlong lVar9;
  undefined8 uVar10;
  bool local_5;
  
  uVar6 = 1;
  uVar4 = (undefined3)((uint)in_EAX >> 8);
  bVar2 = *(byte *)((int)this + 0x3737) | param_1;
  *(byte *)((int)this + 0x3737) = bVar2;
  if ((*(byte *)((int)this + 0x3650) != 0) || (local_5 = true, bVar2 != 0)) {
    lVar9 = FUN_1000a4c7(this,*(int *)((int)this + 0x3694),(undefined4 *)((int)this + 0x2dc0),0x890,
                         *(byte *)((int)this + 0x3650));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar7 = uVar3 == 0;
    local_5 = !bVar7;
    *(byte *)((int)this + 0x3737) = *(byte *)((int)this + 0x3737) & bVar7;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x3650) = *(byte *)((int)this + 0x3650) & bVar7;
    if (!bVar7) {
      FUN_10043eea(*(int *)(*(int *)((int)this + 0x3688) + 0x1344),0,(uint)lVar9,uVar5);
      uVar4 = extraout_var;
    }
  }
  piVar1 = (int *)((int)this + 0x3688);
  if (param_1 != 0) {
    uVar10 = (**(code **)(**(int **)((int)this + 0x3698) + 0x2c))(*(int **)((int)this + 0x3698));
    FUN_10043eea(*(int *)(*piVar1 + 0x1344),1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar4 = extraout_var_00;
  }
  if ((param_2 == '\0') && (bVar7 = true, param_1 == 0)) goto LAB_1000ac1c;
  bVar2 = *(byte *)((int)this + 0x3738) | param_1;
  *(byte *)((int)this + 0x3738) = bVar2;
  if (*(char *)((int)this + 0x3652) == '\0') {
    bVar8 = true;
    if (bVar2 != 0) goto LAB_1000ab2d;
  }
  else {
    for (uVar3 = 0; uVar5 = *(uint *)((int)this + 0xdc), uVar3 < uVar5; uVar3 = uVar3 + 1) {
      *(float *)((int)this + uVar3 * 4 + 0x373c) =
           (float)*(byte *)((int)this + uVar3 + 0x2b8c) / 255.0;
    }
    *(float *)((int)this + uVar5 * 4 + 0x373c) =
         (float)*(byte *)(uVar5 + 0x2b8b + (int)this) / 255.0;
LAB_1000ab2d:
    lVar9 = FUN_1000a4c7(this,*(int *)((int)this + 0x36a4),(undefined4 *)((int)this + 0x373c),
                         *(int *)((int)this + 0xdc) * 4 + 4,*(byte *)((int)this + 0x3652));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar8 = uVar3 != 0;
    *(byte *)((int)this + 0x3738) = *(byte *)((int)this + 0x3738) & !bVar8;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x3652) = *(byte *)((int)this + 0x3652) & !bVar8;
    bVar7 = bVar8;
    if (!bVar8) goto LAB_1000ac1c;
    FUN_10043f87(*(int *)(*(int *)((int)this + 0x3688) + 0x1344),5,(uint)lVar9,uVar5);
    uVar4 = extraout_var_01;
  }
  bVar7 = false;
  if (bVar8) {
    FUN_100438ca(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x369c),0,1,0x80);
    FUN_100438ca(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x36a0),0,1,0x80);
    uVar10 = (**(code **)(**(int **)((int)this + 0x369c) + 0x2c))(*(int **)((int)this + 0x369c));
    FUN_10043f87(*(int *)(*piVar1 + 0x1344),3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar10 = (**(code **)(**(int **)((int)this + 0x36a0) + 0x2c))(*(int **)((int)this + 0x36a0));
    FUN_10043f87(*(int *)(*piVar1 + 0x1344),4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    bVar7 = true;
    uVar4 = extraout_var_02;
  }
LAB_1000ac1c:
  if ((!local_5) || (!bVar7)) {
    uVar6 = 0;
  }
  return CONCAT31(uVar4,uVar6);
}

