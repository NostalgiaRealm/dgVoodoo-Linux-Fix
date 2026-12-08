/*
 * FUN_100151fd at 100151fd
 * undefined4 __thiscall FUN_100151fd(void * this, uint * param_1, int * param_2, uint param_3)
 * Address ranges: 100151fd-100153d9
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100151fd(void *this,uint *param_1,int *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint local_50 [6];
  uint local_38 [6];
  uint local_20 [7];
  
  param_1[2] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  if (*(char *)((int)this + 0x8d) == '\0') {
    return 0x8876086c;
  }
  if (*(char *)((int)this + 0x8e) != '\0' || (param_3 & 0xffff17ef) != 0) {
    return 0x8876086c;
  }
  if (((param_3 & 0x2000) != 0) && (*(char *)((int)this + 0x8c) == '\0')) {
    return 0x8876086c;
  }
  FUN_10014fa9(local_38,0,0,0,*(int *)((int)this + 0x78),*(int *)((int)this + 0x7c),
               *(int *)((int)this + 0x80));
  if (param_2 == (int *)0x0) {
    puVar1 = local_38;
    puVar7 = local_20;
    for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar7 = *puVar1;
      puVar1 = puVar1 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar1 = local_20;
  }
  else {
    puVar1 = FUN_10014fa9(local_20,*param_2,param_2[1],param_2[4],param_2[2],param_2[3],param_2[5]);
  }
  puVar7 = local_50;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar7 = puVar7 + 1;
  }
  puVar1 = (uint *)FUN_1001504c(local_50,local_20,(int *)local_38);
  puVar7 = local_38;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *puVar1;
    puVar1 = puVar1 + 1;
    puVar7 = puVar7 + 1;
  }
  uVar2 = FUN_1001500e(local_38,local_50);
  if ((char)uVar2 == '\0') {
    return 0x8876086c;
  }
  if (*(int *)((int)this + 0x74) == 3) {
    iVar4 = *(int *)((int)this + 100);
  }
  else {
    if ((*(char *)(*(int *)((int)this + 0x5c) + 0x669d) != '\0') &&
       (*(int *)((int)this + 0x74) == 0)) {
      return 0x8876086c;
    }
    if (*(int *)((int)this + 0x20) == 0) {
      return 0x80004005;
    }
    FUN_1002d10a((int)this);
    iVar4 = *(int *)((int)this + 0x20);
  }
  uVar2 = *(uint *)((int)this + 0x14);
  uVar5 = *(uint *)((int)this + 0x10);
  if (*(int *)((int)this + 0x18) == 0) {
    iVar6 = *(byte *)((int)this + 0x1e) * local_50[0] + local_50[2] * uVar2;
    iVar3 = local_50[1] * uVar5;
  }
  else {
    iVar6 = ((int)(((int)local_50[0] >> 0x1f & 3U) + local_50[0]) >> 2) * *(int *)((int)this + 0x18)
            + ((int)(local_50[1] + ((int)local_50[1] >> 0x1f & 3U)) >> 2) * uVar5;
    iVar3 = local_50[2] * uVar2;
  }
  param_1[2] = iVar4 + iVar6 + iVar3;
  *param_1 = uVar5;
  param_1[1] = uVar2;
  if (*(int *)((int)this + 0x68) == 0x31495441) {
    uVar5 = uVar5 >> 1;
    param_1[1] = uVar2 * 2;
  }
  else {
    if (*(int *)((int)this + 0x68) != 0x32495441) goto LAB_100153b0;
    uVar5 = uVar5 >> 2;
  }
  *param_1 = uVar5;
LAB_100153b0:
  FUN_10015a6d(*(void **)((int)this + 0x60),*(int *)((int)this + 0x84),param_2);
  *(undefined1 *)((int)this + 0x8e) = 1;
  return 0;
}

