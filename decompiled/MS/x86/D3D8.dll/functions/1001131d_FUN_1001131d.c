/*
 * FUN_1001131d at 1001131d
 * undefined4 __thiscall FUN_1001131d(void * this, int * param_1, int * param_2, uint param_3)
 * Address ranges: 1001131d-100114e9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1001131d(void *this,int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint *puVar11;
  int *piVar12;
  uint local_50 [6];
  int local_38 [6];
  uint local_20 [7];
  
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (*(char *)((int)this + 0x91) == '\0') {
    return 0x8876086c;
  }
  if (*(char *)((int)this + 0x92) != '\0' || (param_3 & 0xffff57ef) != 0) {
    return 0x8876086c;
  }
  if (((param_3 & 0x2000) != 0) && (*(char *)((int)this + 0x90) == '\0')) {
    return 0x8876086c;
  }
  FUN_10011080(local_38,0,0,0,*(int *)((int)this + 0x7c),*(int *)((int)this + 0x80),
               *(int *)((int)this + 0x84));
  if (param_2 == (int *)0x0) {
    puVar3 = (uint *)local_38;
    puVar11 = local_20;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar11 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar11 = puVar11 + 1;
    }
    puVar3 = local_20;
  }
  else {
    puVar3 = FUN_10011080(local_20,*param_2,param_2[1],param_2[4],param_2[2],param_2[3],param_2[5]);
  }
  puVar11 = local_50;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar11 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar11 = puVar11 + 1;
  }
  piVar4 = (int *)FUN_10011123(local_50,local_20,local_38);
  piVar12 = local_38;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar12 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar12 = piVar12 + 1;
  }
  uVar5 = FUN_100110e5(local_38,local_50);
  if ((char)uVar5 == '\0') {
LAB_100114da:
    uVar9 = 0x8876086c;
  }
  else {
    if (*(int *)((int)this + 0x74) == 3) {
      iVar7 = *(int *)((int)this + 100);
    }
    else {
      if ((*(char *)(*(int *)((int)this + 0x5c) + 0x58bd) != '\0') &&
         (*(int *)((int)this + 0x74) == 0)) goto LAB_100114da;
      if (*(int *)((int)this + 0x20) == 0) {
        return 0x80004005;
      }
      FUN_10025828((int)this);
      iVar7 = *(int *)((int)this + 0x20);
    }
    iVar1 = *(int *)((int)this + 0x14);
    iVar2 = *(int *)((int)this + 0x10);
    if (*(int *)((int)this + 0x18) == 0) {
      iVar10 = *(byte *)((int)this + 0x1e) * local_50[0];
      iVar8 = local_50[2] * iVar1;
      iVar6 = local_50[1] * iVar2;
    }
    else {
      iVar10 = ((int)(((int)local_50[0] >> 0x1f & 3U) + local_50[0]) >> 2) *
               *(int *)((int)this + 0x18);
      iVar8 = ((int)(((int)local_50[1] >> 0x1f & 3U) + local_50[1]) >> 2) * iVar2;
      iVar6 = local_50[2] * iVar1;
    }
    param_1[2] = iVar10 + iVar7 + iVar8 + iVar6;
    *param_1 = iVar2;
    param_1[1] = iVar1;
    FUN_10011ba2(*(void **)((int)this + 0x60),*(int *)((int)this + 0x88),param_2);
    uVar9 = 0;
    *(undefined1 *)((int)this + 0x92) = 1;
  }
  return uVar9;
}

