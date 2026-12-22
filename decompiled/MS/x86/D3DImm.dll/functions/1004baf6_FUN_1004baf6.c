/*
 * FUN_1004baf6 at 1004baf6
 * undefined4 __fastcall FUN_1004baf6(int param_1)
 * Address ranges: 1004baf6-1004bb3d
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 __fastcall FUN_1004baf6(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = *(int *)(param_1 + 0x88) * *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0x10) = iVar1;
  *(int *)(param_1 + 0x18) = iVar1;
  uVar2 = FUN_1005cb85(iVar1 + 0x44);
  piVar3 = (int *)(uVar2 + 0x23 & 0xffffffe0);
  piVar3[-1] = uVar2;
  *(int **)(param_1 + 4) = piVar3;
  if (piVar3 != (int *)0x0) {
    piVar3 = FUN_1005cdfc(piVar3,0,*(uint *)(param_1 + 0x10));
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

