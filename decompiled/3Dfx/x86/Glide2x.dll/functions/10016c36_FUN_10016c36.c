/*
 * FUN_10016c36 at 10016c36
 * undefined4 __thiscall FUN_10016c36(void * this, byte param_1, char param_2)
 * Address ranges: 10016c36-10016e76
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10016c36(void *this,byte param_1,char param_2)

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
  bVar2 = *(byte *)((int)this + 0x3237) | param_1;
  *(byte *)((int)this + 0x3237) = bVar2;
  if ((*(byte *)((int)this + 0x3150) != 0) || (local_5 = true, bVar2 != 0)) {
    lVar9 = FUN_1001670d(this,*(int *)((int)this + 0x3194),(undefined4 *)((int)this + 0x2bd0),0x580,
                         *(byte *)((int)this + 0x3150));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar7 = uVar3 == 0;
    local_5 = !bVar7;
    *(byte *)((int)this + 0x3237) = *(byte *)((int)this + 0x3237) & bVar7;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x3150) = *(byte *)((int)this + 0x3150) & bVar7;
    if (!bVar7) {
      FUN_1003dfde(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),0,(uint)lVar9,uVar5);
      uVar4 = extraout_var;
    }
  }
  piVar1 = (int *)((int)this + 0x3188);
  if (param_1 != 0) {
    uVar10 = (**(code **)(**(int **)((int)this + 0x3198) + 0x2c))(*(int **)((int)this + 0x3198));
    FUN_1003dfde(*(int *)(*piVar1 + 0x1344),1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar4 = extraout_var_00;
  }
  if ((param_2 == '\0') && (bVar7 = true, param_1 == 0)) goto LAB_10016e62;
  bVar2 = *(byte *)((int)this + 0x3238) | param_1;
  *(byte *)((int)this + 0x3238) = bVar2;
  if (*(char *)((int)this + 0x3152) == '\0') {
    bVar8 = true;
    if (bVar2 != 0) goto LAB_10016d73;
  }
  else {
    for (uVar3 = 0; uVar5 = *(uint *)((int)this + 0xd8), uVar3 < uVar5; uVar3 = uVar3 + 1) {
      *(float *)((int)this + uVar3 * 4 + 0x323c) =
           (float)*(byte *)((int)this + uVar3 + 0x29b0) / 255.0;
    }
    *(float *)((int)this + uVar5 * 4 + 0x323c) =
         (float)*(byte *)(uVar5 + 0x29af + (int)this) / 255.0;
LAB_10016d73:
    lVar9 = FUN_1001670d(this,*(int *)((int)this + 0x31a4),(undefined4 *)((int)this + 0x323c),
                         *(int *)((int)this + 0xd8) * 4 + 4,*(byte *)((int)this + 0x3152));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar8 = uVar3 != 0;
    *(byte *)((int)this + 0x3238) = *(byte *)((int)this + 0x3238) & !bVar8;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x3152) = *(byte *)((int)this + 0x3152) & !bVar8;
    bVar7 = bVar8;
    if (!bVar8) goto LAB_10016e62;
    FUN_1003e07b(*(int *)(*(int *)((int)this + 0x3188) + 0x1344),5,(uint)lVar9,uVar5);
    uVar4 = extraout_var_01;
  }
  bVar7 = false;
  if (bVar8) {
    FUN_1003d9be(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x319c),0,1,0x80);
    FUN_1003d9be(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x31a0),0,1,0x80);
    uVar10 = (**(code **)(**(int **)((int)this + 0x319c) + 0x2c))(*(int **)((int)this + 0x319c));
    FUN_1003e07b(*(int *)(*piVar1 + 0x1344),3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar10 = (**(code **)(**(int **)((int)this + 0x31a0) + 0x2c))(*(int **)((int)this + 0x31a0));
    FUN_1003e07b(*(int *)(*piVar1 + 0x1344),4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    bVar7 = true;
    uVar4 = extraout_var_02;
  }
LAB_10016e62:
  if ((!local_5) || (!bVar7)) {
    uVar6 = 0;
  }
  return CONCAT31(uVar4,uVar6);
}

