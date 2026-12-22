/*
 * FUN_10014d81 at 10014d81
 * undefined4 __fastcall FUN_10014d81(int param_1)
 * Address ranges: 10014d81-10014dea
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_10014d81(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  
  uVar1 = FUN_1002b499(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1 & 0xffffff00;
  }
  iVar4 = *(int *)(param_1 + 0x40);
  if ((((iVar4 == 0) || (iVar4 == 1)) && ((*(uint *)(param_1 + 0x34) & 0x10) == 0)) &&
     (*(char *)(param_1 + 0x60) == '\0')) {
    uVar3 = 2;
    if (iVar4 == 1) {
      uVar3 = 0;
    }
    bVar5 = (*(uint *)(param_1 + 0x34) >> 9 & 1) == 0;
    uVar2 = 1;
    if (bVar5) {
      uVar2 = uVar3;
    }
    iVar4 = 0x10;
    if (!bVar5) {
      iVar4 = 0x1000;
    }
    iVar4 = (**(code **)(**(int **)(param_1 + 0x54) + 0x10))(iVar4 + *(int *)(param_1 + 0x10),uVar2)
    ;
    *(int *)(param_1 + 0x44) = iVar4;
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

