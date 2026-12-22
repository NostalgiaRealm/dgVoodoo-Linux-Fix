/*
 * FUN_1000a1a0 at 1000a1a0
 * undefined4 __thiscall FUN_1000a1a0(void * this, byte param_1, char param_2)
 * Address ranges: 1000a1a0-1000a3e0
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000a1a0(void *this,byte param_1,char param_2)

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
  bVar2 = *(byte *)((int)this + 0x33b7) | param_1;
  *(byte *)((int)this + 0x33b7) = bVar2;
  if ((*(byte *)((int)this + 0x32d0) != 0) || (local_5 = true, bVar2 != 0)) {
    lVar9 = FUN_10009c77(this,*(int *)((int)this + 0x3314),(undefined4 *)((int)this + 0x2c70),0x660,
                         *(byte *)((int)this + 0x32d0));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar7 = uVar3 == 0;
    local_5 = !bVar7;
    *(byte *)((int)this + 0x33b7) = *(byte *)((int)this + 0x33b7) & bVar7;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x32d0) = *(byte *)((int)this + 0x32d0) & bVar7;
    if (!bVar7) {
      FUN_10040b9f(*(int *)(*(int *)((int)this + 0x3308) + 0x1344),0,(uint)lVar9,uVar5);
      uVar4 = extraout_var;
    }
  }
  piVar1 = (int *)((int)this + 0x3308);
  if (param_1 != 0) {
    uVar10 = (**(code **)(**(int **)((int)this + 0x3318) + 0x2c))(*(int **)((int)this + 0x3318));
    FUN_10040b9f(*(int *)(*piVar1 + 0x1344),1,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar4 = extraout_var_00;
  }
  if ((param_2 == '\0') && (bVar7 = true, param_1 == 0)) goto LAB_1000a3cc;
  bVar2 = *(byte *)((int)this + 0x33b8) | param_1;
  *(byte *)((int)this + 0x33b8) = bVar2;
  if (*(char *)((int)this + 0x32d2) == '\0') {
    bVar8 = true;
    if (bVar2 != 0) goto LAB_1000a2dd;
  }
  else {
    for (uVar3 = 0; uVar5 = *(uint *)((int)this + 0xd8), uVar3 < uVar5; uVar3 = uVar3 + 1) {
      *(float *)((int)this + uVar3 * 4 + 0x33bc) =
           (float)*(byte *)((int)this + uVar3 + 0x2a4c) / 255.0;
    }
    *(float *)((int)this + uVar5 * 4 + 0x33bc) =
         (float)*(byte *)(uVar5 + 0x2a4b + (int)this) / 255.0;
LAB_1000a2dd:
    lVar9 = FUN_10009c77(this,*(int *)((int)this + 0x3324),(undefined4 *)((int)this + 0x33bc),
                         *(int *)((int)this + 0xd8) * 4 + 4,*(byte *)((int)this + 0x32d2));
    uVar5 = (uint)((ulonglong)lVar9 >> 0x20);
    uVar3 = (uint)lVar9 | uVar5;
    bVar8 = uVar3 != 0;
    *(byte *)((int)this + 0x33b8) = *(byte *)((int)this + 0x33b8) & !bVar8;
    uVar4 = (undefined3)(uVar3 >> 8);
    *(byte *)((int)this + 0x32d2) = *(byte *)((int)this + 0x32d2) & !bVar8;
    bVar7 = bVar8;
    if (!bVar8) goto LAB_1000a3cc;
    FUN_10040c3c(*(int *)(*(int *)((int)this + 0x3308) + 0x1344),5,(uint)lVar9,uVar5);
    uVar4 = extraout_var_01;
  }
  bVar7 = false;
  if (bVar8) {
    FUN_1004057f(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x331c),0,1,0x80);
    FUN_1004057f(*(void **)(*piVar1 + 0x1344),*(uint *)((int)this + 0x3320),0,1,0x80);
    uVar10 = (**(code **)(**(int **)((int)this + 0x331c) + 0x2c))(*(int **)((int)this + 0x331c));
    FUN_10040c3c(*(int *)(*piVar1 + 0x1344),3,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    uVar10 = (**(code **)(**(int **)((int)this + 0x3320) + 0x2c))(*(int **)((int)this + 0x3320));
    FUN_10040c3c(*(int *)(*piVar1 + 0x1344),4,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
    bVar7 = true;
    uVar4 = extraout_var_02;
  }
LAB_1000a3cc:
  if ((!local_5) || (!bVar7)) {
    uVar6 = 0;
  }
  return CONCAT31(uVar4,uVar6);
}

