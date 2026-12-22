/*
 * FUN_1004f241 at 1004f241
 * undefined4 __thiscall FUN_1004f241(void * this, undefined4 * param_1)
 * Address ranges: 1004f241-1004f2af
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __thiscall FUN_1004f241(void *this,undefined4 *param_1)

{
  undefined4 in_EAX;
  SIZE_T SVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)((int)this + 8);
  if (*(int *)((int)this + 4) == iVar3) {
    uVar4 = 0x10;
    if (iVar3 != 0) {
      uVar4 = iVar3 * 2;
    }
    SVar1 = (SIZE_T)((ulonglong)uVar4 * 0x74);
    if ((int)((ulonglong)uVar4 * 0x74 >> 0x20) != 0) {
      SVar1 = 0xffffffff;
    }
    puVar2 = (undefined4 *)FUN_1006107e(SVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_10061af0(puVar2,*(undefined4 **)this,*(int *)((int)this + 8) * 0x74);
    in_EAX = thunk_FUN_10061061(*(LPVOID *)this);
    *(undefined4 **)this = puVar2;
    *(uint *)((int)this + 8) = uVar4;
  }
  puVar2 = (undefined4 *)(*(int *)((int)this + 4) * 0x74 + *(int *)this);
  for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = *param_1;
    param_1 = param_1 + 1;
    puVar2 = puVar2 + 1;
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

