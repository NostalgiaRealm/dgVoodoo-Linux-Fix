/*
 * FUN_10066f08 at 10066f08
 * undefined FUN_10066f08(void)
 * Address ranges: 10066f08-10066fc3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10066f08(int param_1,int param_2)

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
      (*(code *)PTR_FUN_100b203c)(iVar2);
      FUN_1006e950(iVar4,iVar3,1);
      (*(code *)PTR_FUN_100b2090)(iVar2);
      FUN_100681a8(*(undefined4 *)(param_1 + 0x10),piVar1);
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x14);
  FUN_1008d1f0(param_2,0x2d0);
  return;
}

