/*
 * FUN_100653b0 at 100653b0
 * undefined FUN_100653b0(void)
 * Address ranges: 100653b0-10065507
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100653b0(int param_1)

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
  iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0xc);
  if (iVar3 != 0) {
    FUN_10067310(iVar3,param_1);
  }
  FUN_100895e0(*(undefined4 *)(param_1 + 0x58));
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_1 + 0x24 + uVar5 * 0x1c);
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = param_1 + 0xc + uVar5 * 0x1c;
      iVar4 = FUN_100896b0(iVar3,&DAT_100a45f0,0x10);
      if (iVar4 == 0) {
        *puVar2 = &PTR_FUN_100a4d08;
LAB_100654a4:
        FUN_10089570(puVar2,8);
      }
      else {
        iVar3 = FUN_100896b0(iVar3,&DAT_100a4540,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4ce0;
          goto LAB_100654a4;
        }
      }
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    if (1 < uVar5) {
      FUN_10064ee0(param_1);
      FUN_10089570(param_1,0x9c);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      return;
    }
  } while( true );
}

