/*
 * FUN_1006b240 at 1006b240
 * undefined FUN_1006b240(void)
 * Address ranges: 1006b240-1006b3ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006b240(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  iVar3 = *(int *)(*(int *)(param_1 + 0x68) + 0xc);
  if (iVar3 != 0) {
    FUN_100671c0(iVar3,param_1);
  }
  FUN_1006a850(param_1);
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_1 + 0x40 + uVar5 * 0x1c);
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = param_1 + 0x28 + uVar5 * 0x1c;
      iVar4 = FUN_100896b0(iVar3,&DAT_100a45f0,0x10);
      if (iVar4 == 0) {
        *puVar2 = &PTR_FUN_100a4dfc;
LAB_1006b348:
        FUN_10089570(puVar2,8);
      }
      else {
        iVar4 = FUN_100896b0(iVar3,&DAT_100a4580,0x10);
        if (iVar4 == 0) {
          *puVar2 = &PTR_FUN_100a4ddc;
          goto LAB_1006b348;
        }
        iVar3 = FUN_100896b0(iVar3,&DAT_100a4590,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4db8;
          goto LAB_1006b348;
        }
      }
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    if (1 < uVar5) {
      FUN_1006a7e0(param_1);
      FUN_10089570(param_1,0x13c);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      return;
    }
  } while( true );
}

