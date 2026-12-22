/*
 * FUN_10042b88 at 10042b88
 * undefined FUN_10042b88(void)
 * Address ranges: 10042b88-10042c57
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_10042b88(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xb4);
  iVar3 = *piVar1;
  if (iVar3 == -1) {
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0x10) & 3) == 0) {
      iVar3 = (*(code *)PTR_FUN_1019105c)
                        (0xffffffff,0,0x8000004,0,
                         (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) +
                         (*(uint *)(param_1 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *piVar1 = iVar3;
    }
    else {
      *piVar1 = 0;
    }
  }
  uVar2 = FUN_10040cc0(param_1,iVar3,*(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                       *(char *)(param_1 + 0x48),*(char *)(param_1 + 0x48) == '\0');
  return uVar2;
}

