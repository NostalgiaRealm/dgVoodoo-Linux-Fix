/*
 * FUN_1006f8a0 at 1006f8a0
 * undefined FUN_1006f8a0(void)
 * Address ranges: 1006f8a0-1006f93f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006f8a0(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_30 [4];
  
  iVar2 = *param_1;
  uVar3 = param_1[1];
  iVar4 = param_1[2];
  FUN_10083fd0(iVar2,uVar3,iVar4,param_1[3]);
  if ((uVar3 < 0x10 && iVar4 == 0xb) &&
     (local_30[0] = *(undefined4 *)(iVar2 + 0xf660),
     (*(byte *)((int)local_30 + ((int)uVar3 >> 3)) >> (ulonglong)(uVar3 & 7) & 1) != 0)) {
    iVar1 = iVar2 + uVar3 * 4;
    iVar4 = iVar1 + 0xc000;
    FUN_1005d470(iVar2,*(undefined4 *)(iVar1 + 0xfb3c));
    *(undefined4 *)(iVar4 + 0x3b3c) = 0;
  }
  return;
}

