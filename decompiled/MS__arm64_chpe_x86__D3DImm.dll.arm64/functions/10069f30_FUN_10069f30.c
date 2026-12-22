/*
 * FUN_10069f30 at 10069f30
 * undefined FUN_10069f30(void)
 * Address ranges: 10069f30-1006a0ab
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10069f30(int param_1)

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
  iVar3 = *(int *)(*(int *)(param_1 + 0x7c) + 0xc);
  if (iVar3 != 0) {
    FUN_10067060(iVar3,param_1);
  }
  uVar5 = 0;
  do {
    iVar3 = param_1 + uVar5 * 0x1c;
    piVar1 = (int *)(iVar3 + 0x20);
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = iVar3 + 8;
      iVar4 = FUN_100896b0(iVar3,&DAT_100a45f0,0x10);
      if (iVar4 == 0) {
        *puVar2 = &PTR_FUN_100a4d68;
LAB_1006a054:
        FUN_10089570(puVar2,8);
      }
      else {
        iVar4 = FUN_100896b0(iVar3,&DAT_100a4510,0x10);
        if (iVar4 == 0) {
          *puVar2 = &PTR_FUN_100a4d44;
          goto LAB_1006a054;
        }
        iVar4 = FUN_100896b0(iVar3,&DAT_100a4520,0x10);
        if (iVar4 == 0) {
          *puVar2 = &PTR_FUN_100a4d2c;
          goto LAB_1006a054;
        }
        iVar3 = FUN_100896b0(iVar3,&DAT_100a4530,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4d14;
          goto LAB_1006a054;
        }
      }
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
      FUN_10089570(param_1,0xd8);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      return;
    }
  } while( true );
}

