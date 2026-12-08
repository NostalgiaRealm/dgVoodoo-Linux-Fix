/*
 * FUN_100112da at 100112da
 * undefined4 __thiscall FUN_100112da(void * this, int * param_1, int * param_2, uint param_3)
 * Address ranges: 100112da-10011497
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100112da(void *this,int *param_1,int *param_2,uint param_3)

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
  uint *puVar10;
  int *piVar11;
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
  FUN_1001103d(local_38,0,0,0,*(int *)((int)this + 0x7c),*(int *)((int)this + 0x80),
               *(int *)((int)this + 0x84));
  if (param_2 == (int *)0x0) {
    puVar3 = (uint *)local_38;
    puVar10 = local_20;
    for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar10 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar3 = local_20;
  }
  else {
    puVar3 = FUN_1001103d(local_20,*param_2,param_2[1],param_2[4],param_2[2],param_2[3],param_2[5]);
  }
  puVar10 = local_50;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar10 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar10 = puVar10 + 1;
  }
  piVar4 = (int *)FUN_100110e0(local_50,local_20,local_38);
  piVar11 = local_38;
  for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
    *piVar11 = *piVar4;
    piVar4 = piVar4 + 1;
    piVar11 = piVar11 + 1;
  }
  uVar5 = FUN_100110a2(local_38,local_50);
  if ((char)uVar5 == '\0') {
LAB_10011488:
    uVar9 = 0x8876086c;
  }
  else {
    if (*(int *)((int)this + 0x74) == 3) {
      iVar7 = *(int *)((int)this + 100);
    }
    else {
      if ((*(char *)(*(int *)((int)this + 0x5c) + 0x58bd) != '\0') &&
         (*(int *)((int)this + 0x74) == 0)) goto LAB_10011488;
      if (*(int *)((int)this + 0x20) == 0) {
        return 0x80004005;
      }
      FUN_10025a50((int)this);
      iVar7 = *(int *)((int)this + 0x20);
    }
    iVar1 = *(int *)((int)this + 0x14);
    uVar9 = 0;
    iVar2 = *(int *)((int)this + 0x10);
    if (*(int *)((int)this + 0x18) == 0) {
      iVar8 = *(byte *)((int)this + 0x1e) * local_50[0] + local_50[2] * iVar1;
      iVar6 = local_50[1] * iVar2;
    }
    else {
      iVar8 = ((int)(((int)local_50[0] >> 0x1f & 3U) + local_50[0]) >> 2) *
              *(int *)((int)this + 0x18) +
              ((int)(local_50[1] + ((int)local_50[1] >> 0x1f & 3U)) >> 2) * iVar2;
      iVar6 = local_50[2] * iVar1;
    }
    param_1[2] = iVar7 + iVar8 + iVar6;
    *param_1 = iVar2;
    param_1[1] = iVar1;
    FUN_10011b38(*(void **)((int)this + 0x60),*(int *)((int)this + 0x88),param_2);
    *(undefined1 *)((int)this + 0x92) = 1;
  }
  return uVar9;
}

