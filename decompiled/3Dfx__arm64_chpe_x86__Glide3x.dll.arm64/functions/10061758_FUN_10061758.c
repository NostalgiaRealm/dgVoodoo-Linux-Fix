/*
 * FUN_10061758 at 10061758
 * undefined FUN_10061758(void)
 * Address ranges: 10061758-10061813
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10061758(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_2 + uVar5 * 0x24 + 0x1c);
    iVar3 = *piVar1;
    if (iVar3 != -1) {
      iVar4 = *(int *)(param_1 + 0xc);
      iVar2 = iVar4 + 0x1c;
      (*(code *)PTR_FUN_100aa03c)(iVar2);
      FUN_100691b0(iVar4,iVar3,1);
      (*(code *)PTR_FUN_100aa090)(iVar2);
      FUN_100629f8(*(undefined4 *)(param_1 + 0x10),piVar1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  FUN_10087a50(param_2,0x2d0);
  return;
}

