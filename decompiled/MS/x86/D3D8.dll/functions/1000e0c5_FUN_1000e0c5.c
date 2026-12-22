/*
 * FUN_1000e0c5 at 1000e0c5
 * undefined4 __thiscall FUN_1000e0c5(void * this, undefined4 * param_1)
 * Address ranges: 1000e0c5-1000e181
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1000e0c5(void *this,undefined4 *param_1)

{
  uint *puVar1;
  int *in_EAX;
  SIZE_T SVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  iVar4 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar4) {
    uVar6 = 0x10;
    if (iVar4 != 0) {
      uVar6 = iVar4 * 2;
    }
    uVar5 = (uint)((ulonglong)uVar6 * 0x20);
    if ((int)((ulonglong)uVar6 * 0x20 >> 0x20) != 0) {
      uVar5 = 0xffffffff;
    }
    SVar2 = uVar5 + 4;
    if (0xfffffffb < uVar5) {
      SVar2 = 0xffffffff;
    }
    puVar3 = (uint *)FUN_100ae389(SVar2);
    if (puVar3 == (uint *)0x0) {
      return 0;
    }
    *puVar3 = uVar6;
    puVar3 = puVar3 + 1;
    puVar1 = puVar3;
    for (uVar5 = uVar6; uVar5 != 0; uVar5 = uVar5 - 1) {
      puVar1[4] = 0;
      puVar1[5] = 0;
      puVar1[6] = 0;
      *(undefined1 *)(puVar1 + 7) = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1 = puVar1 + 8;
    }
    in_EAX = FUN_100aee10(puVar3,*(undefined4 **)this,*(int *)((int)this + 8) << 5);
    if (*(int *)this != 0) {
      in_EAX = FUN_10001780(*(int *)this);
    }
    *(uint **)this = puVar3;
    *(uint *)((int)this + 8) = uVar6;
  }
  puVar7 = (undefined4 *)(*(int *)((int)this + 4) * 0x20 + *(int *)this);
  for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = *param_1;
    param_1 = param_1 + 1;
    puVar7 = puVar7 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

