/*
 * FUN_1000f40d at 1000f40d
 * bool __thiscall FUN_1000f40d(void * this, undefined4 param_1)
 * Address ranges: 1000f40d-1000f513
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool __thiscall FUN_1000f40d(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_ECX;
  int *extraout_ECX_00;
  undefined1 local_50 [76];
  
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(iVar1 + 4);
  iVar3 = FUN_10039b92((int *)(iVar1 + 4));
  FUN_1000f310(local_50,param_1,*(undefined4 *)(iVar1 + 0x29dc),*(undefined4 *)(iVar1 + 0x94),
               *(undefined4 *)(iVar1 + 0xa0),*(undefined4 *)(iVar1 + 0xa4),
               *(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac),
               *(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xb8),
               *(undefined4 *)(&DAT_10054c1c + *(int *)(iVar2 + 0x1c) * 4),
               (uint)*(byte *)(iVar2 + 0x26),*(undefined4 *)(&DAT_10054870 + iVar3 * 4),
               *(undefined4 *)(&DAT_10054c08 + *(int *)(iVar2 + 0xce) * 4),
               *(uint *)(iVar2 + 0xc2) >> 2 & 1,*(byte *)(iVar2 + 0x26),*(int *)(iVar2 + 0x18) == 1,
               extraout_ECX,*(undefined4 *)(iVar2 + 0xda),*(undefined4 *)(iVar2 + 0xde));
  piVar4 = FUN_10046e0d(*(void **)(*(int *)((int)this + 4) + 0x29d8),extraout_ECX_00);
  *(int **)((int)this + 8) = piVar4;
  if (piVar4 != (int *)0x0) {
    FUN_1000f532((int)this);
    iVar1 = *(int *)((int)this + 4);
    FUN_10047a53(*(void **)(iVar1 + 0x29d8),*(int **)((int)this + 8),
                 ((*(char *)(*(int *)(iVar1 + 4) + 0x50) != '\0') - 1 & 0xc00) + 0x11d4 + iVar1,
                 (undefined4 *)(iVar1 + 0x29d4));
    *(undefined1 *)(*(int *)((int)this + 8) + 0xd5a) = 0;
  }
  return piVar4 != (int *)0x0;
}

