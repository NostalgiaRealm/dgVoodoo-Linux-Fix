/*
 * FUN_1005d7ec at 1005d7ec
 * undefined __stdcall FUN_1005d7ec(int param_1, int * param_2)
 * Address ranges: 1005d7ec-1005d86e
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1005d7ec(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = 0x20;
  do {
    FUN_100a1435(param_1 + 0x18,*(uint *)(iVar3 + 300 + param_1));
    *(undefined4 *)(iVar3 + 300 + param_1) = 0;
    iVar3 = iVar3 + 4;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 0;
  iVar3 = 0x10;
  do {
    uVar1 = *(uint *)(iVar2 + 0xec + param_1);
    if ((uVar1 & 0x3f00) == 0) {
      FUN_100a1435(param_1 + 0x18,uVar1);
      *(undefined4 *)(iVar2 + 0xec + param_1) = 0;
    }
    iVar2 = iVar2 + 4;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_1005b5cd(param_1,(uint *)(param_1 + 0x224));
  FUN_10056ba1(param_1,param_2);
  return;
}

