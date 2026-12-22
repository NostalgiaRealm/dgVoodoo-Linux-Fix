/*
 * FUN_10031171 at 10031171
 * undefined4 __thiscall FUN_10031171(void * this, undefined4 * param_1)
 * Address ranges: 10031171-10031241
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_10031171(void *this,undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  SIZE_T SVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar1) {
    uVar7 = 0x10;
    if (iVar1 != 0) {
      uVar7 = iVar1 * 2;
    }
    uVar6 = (uint)((ulonglong)uVar7 * 0x1c);
    if ((int)((ulonglong)uVar7 * 0x1c >> 0x20) != 0) {
      uVar6 = 0xffffffff;
    }
    SVar3 = uVar6 + 4;
    if (0xfffffffb < uVar6) {
      SVar3 = 0xffffffff;
    }
    puVar4 = (uint *)FUN_10056103(SVar3);
    if (puVar4 == (uint *)0x0) {
      return 0;
    }
    *puVar4 = uVar7;
    puVar4 = puVar4 + 1;
    uVar8 = 0;
    puVar2 = puVar4;
    for (uVar6 = uVar7; uVar6 != 0; uVar6 = uVar6 - 1) {
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2 = puVar2 + 7;
    }
    uVar6 = *(uint *)((int)this + 8);
    iVar1 = *(int *)this;
    if (uVar6 != 0) {
      do {
        FUN_10031281(puVar4 + uVar8 * 7,(undefined4 *)(uVar8 * 0x1c + iVar1));
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
    if (*(int *)this != 0) {
      FUN_1003133f(*(int *)this);
    }
    *(uint **)this = puVar4;
    *(uint *)((int)this + 8) = uVar7;
  }
  iVar1 = *(int *)((int)this + 4);
  *(int *)((int)this + 4) = iVar1 + 1;
  puVar5 = FUN_10031281((void *)(iVar1 * 0x1c + *(int *)this),param_1);
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}

