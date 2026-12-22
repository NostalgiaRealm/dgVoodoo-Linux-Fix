/*
 * FUN_100394e8 at 100394e8
 * undefined FUN_100394e8(void)
 * Address ranges: 100394e8-100395b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined1 FUN_100394e8(int param_1)

{
  int *piVar1;
  undefined1 uVar2;
  int iVar3;
  
  piVar1 = (int *)(param_1 + 0xb4);
  iVar3 = *piVar1;
  if (iVar3 == -1) {
    iVar3 = 0;
    if ((*(uint *)(param_1 + 0x10) & 3) == 0) {
      iVar3 = (*(code *)PTR_FUN_10154058)
                        (0xffffffff,0,0x8000004,0,
                         (uint)*(ushort *)(param_1 + 0xc) * *(int *)(param_1 + 0x14) +
                         (*(uint *)(param_1 + 0x10) * 0x40 + 0xfff & 0xfffff000) * 2,0);
      *piVar1 = iVar3;
    }
    else {
      *piVar1 = 0;
    }
  }
  uVar2 = FUN_100376e0(param_1,iVar3,*(int *)(param_1 + 0x10) * 0x40 + 0xfffU & 0xfffff000,
                       *(char *)(param_1 + 0x48),*(char *)(param_1 + 0x48) == '\0');
  return uVar2;
}

