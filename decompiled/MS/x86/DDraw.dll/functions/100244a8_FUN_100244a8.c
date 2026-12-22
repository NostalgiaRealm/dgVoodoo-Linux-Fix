/*
 * FUN_100244a8 at 100244a8
 * undefined __thiscall FUN_100244a8(void * this, uint param_1)
 * Address ranges: 100244a8-100244c8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void __thiscall FUN_100244a8(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0x11c) * 0x230;
  puVar1 = (uint *)(&DAT_1006c4b0 + iVar3);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_1;
  *(uint *)(&DAT_1006c4b4 + iVar3) = *(int *)(&DAT_1006c4b4 + iVar3) + (uint)CARRY4(uVar2,param_1);
  return;
}

