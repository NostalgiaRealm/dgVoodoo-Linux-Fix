/*
 * FUN_1007f938 at 1007f938
 * undefined FUN_1007f938(void)
 * Address ranges: 1007f938-1007fa1f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1007f938(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  iVar1 = *(int *)(param_2 + 8);
  uVar4 = 0;
  do {
    iVar2 = *(int *)(param_2 + 0xd8c + uVar4 * 4);
    if (iVar2 != 0) {
      FUN_10082a08(param_1 + iVar1 * 0x1700 + 0x1c80,iVar2);
      *(undefined4 *)(param_2 + uVar4 * 4 + 0xd8c) = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 2);
  iVar1 = *(int *)(param_2 + 0xd94);
  if (iVar1 != -1) {
    iVar3 = *(int *)(param_1 + *(int *)(param_2 + 8) * 0x1700 + 0x1cd8);
    iVar2 = iVar3 + 0x1c;
    (*(code *)PTR_FUN_100a803c)(iVar2);
    FUN_100676a8(iVar3,iVar1,2);
    (*(code *)PTR_FUN_100a8090)(iVar2);
    *(int *)(param_2 + 0xd94) = -1;
  }
  return;
}

