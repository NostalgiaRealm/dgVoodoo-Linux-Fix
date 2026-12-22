/*
 * FUN_100c254a at 100c254a
 * undefined4 __thiscall FUN_100c254a(void * this, undefined4 * param_1)
 * Address ranges: 100c254a-100c25b6
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_100c254a(void *this,undefined4 *param_1)

{
  int iVar1;
  undefined4 in_EAX;
  SIZE_T SVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar1) {
    uVar4 = 0x10;
    if (iVar1 != 0) {
      uVar4 = iVar1 * 2;
    }
    SVar2 = (SIZE_T)((ulonglong)uVar4 * 0xc);
    if ((int)((ulonglong)uVar4 * 0xc >> 0x20) != 0) {
      SVar2 = 0xffffffff;
    }
    puVar3 = (undefined4 *)FUN_100d0ac9(SVar2);
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_100d1540(puVar3,*(undefined4 **)this,*(int *)((int)this + 8) * 0xc);
    in_EAX = thunk_FUN_100d0aac(*(LPVOID *)this);
    *(undefined4 **)this = puVar3;
    *(uint *)((int)this + 8) = uVar4;
  }
  puVar3 = (undefined4 *)(*(int *)((int)this + 4) * 0xc + *(int *)this);
  *puVar3 = *param_1;
  puVar3[1] = param_1[1];
  puVar3[2] = param_1[2];
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

