/*
 * FUN_100ef6b0 at 100ef6b0
 * undefined FUN_100ef6b0(void)
 * Address ranges: 100ef6b0-100ef7b7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100ef6b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar3 + 0x7dc) != *(int *)(iVar3 + 0x5c4)) {
    uVar4 = 0;
    do {
      iVar2 = param_1 + uVar4 * 0x38;
      FUN_100e9210(param_1,uVar4,5,*(undefined4 *)(iVar2 + 0x68fc));
      FUN_100e9210(param_1,uVar4,5,*(undefined4 *)(param_1 + (uVar4 + 0x1e0) * 0x38));
      FUN_100e9210(param_1,uVar4,5,*(undefined4 *)(iVar2 + 0x6904));
      FUN_100e9210(param_1,uVar4,5,*(undefined4 *)(iVar2 + 0x6910));
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
  }
  FUN_1002be90(param_1);
  piVar1 = (int *)(*(int *)(param_1 + 0xc) + 0x94f);
  if (*piVar1 != *(int *)(iVar3 + 0x737)) {
    *piVar1 = *(int *)(iVar3 + 0x737);
    FUN_100ef7c0(*(undefined4 *)(param_1 + 0xc2d0),param_1);
  }
  return;
}

