/*
 * FUN_1009c3a8 at 1009c3a8
 * undefined4 __thiscall FUN_1009c3a8(void * this, undefined4 * param_1)
 * Address ranges: 1009c3a8-1009c444
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1009c3a8(void *this,undefined4 *param_1)

{
  uint uVar1;
  uint in_EAX;
  SIZE_T SVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar4) {
    in_EAX = 0x10;
    if (iVar4 != 0) {
      in_EAX = iVar4 * 2;
    }
    SVar2 = (SIZE_T)((ulonglong)in_EAX * 0x870);
    if ((int)((ulonglong)in_EAX * 0x870 >> 0x20) != 0) {
      SVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)FUN_100d0ac9(SVar2);
    puVar5 = puVar3;
    uVar1 = in_EAX;
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    for (; uVar1 != 0; uVar1 = uVar1 - 1) {
      FUN_1009b6eb(puVar5);
      puVar5 = puVar5 + 0x21c;
    }
    FUN_100d1540(puVar3,*(undefined4 **)this,*(int *)((int)this + 8) * 0x870);
    thunk_FUN_100d0aac(*(LPVOID *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = in_EAX;
  }
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) * 0x870 + *(int *)this);
  for (iVar4 = 0x21c; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

