/*
 * FUN_100527e0 at 100527e0
 * undefined FUN_100527e0(void)
 * Address ranges: 100527e0-1005296b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_100527e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  code *extraout_w11;
  uint uVar5;
  
  param_2[0x18] = 0;
  iVar3 = (*(code *)PTR_FUN_100a9078)(DAT_100acc4c);
  if (iVar3 == 0) {
    FUN_1004f240(0);
  }
  iVar3 = param_2[0x18];
  if (iVar3 != 0) {
    *(undefined4 *)(iVar3 + 0x14) = 0;
    uVar4 = (*__hybrid_WowA64DispatchIndirectCallCfgFunctionPointer)();
    (*extraout_w11)(uVar4);
  }
  uVar5 = 0;
  do {
    puVar2 = (undefined4 *)param_2[uVar5 * 7 + 9];
    if (puVar2 != (undefined4 *)0x0) {
      puVar1 = param_2 + uVar5 * 7 + 3;
      iVar3 = FUN_100896b0(puVar1,&DAT_100a45f0,0x10);
      if (iVar3 == 0) {
        *puVar2 = &PTR_FUN_100a4dac;
LAB_10052904:
        FUN_10089570(puVar2,8);
      }
      else {
        iVar3 = FUN_100896b0(puVar1,&DAT_100a44e0,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4d8c;
          goto LAB_10052904;
        }
        iVar3 = FUN_100896b0(puVar1,&DAT_100a44f0,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4d74;
          goto LAB_10052904;
        }
      }
      param_2[uVar5 * 7 + 9] = 0;
    }
    uVar5 = uVar5 + 1;
    if (2 < uVar5) {
      *param_2 = &PTR_FUN_100a4a7c;
      FUN_10089570(param_2,100);
      (*(code *)PTR_FUN_100a9044)(DAT_100acc4c);
      return;
    }
  } while( true );
}

