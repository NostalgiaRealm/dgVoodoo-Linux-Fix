/*
 * FUN_10024c1c at 10024c1c
 * undefined __thiscall FUN_10024c1c(void * this, uint param_1)
 * Address ranges: 10024c1c-10024c49
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_10024c1c(void *this,uint param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)this + 0x11c) * 0x228;
  uVar1 = *(uint *)(&DAT_1006c4a8 + iVar2);
  *(uint *)(&DAT_1006c4a8 + iVar2) = param_1 + *(uint *)(&DAT_1006c4a8 + iVar2);
  *(uint *)(&DAT_1006c4ac + iVar2) = *(int *)(&DAT_1006c4ac + iVar2) + (uint)CARRY4(param_1,uVar1);
  return;
}

