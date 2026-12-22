/*
 * FUN_1006be00 at 1006be00
 * undefined FUN_1006be00(void)
 * Address ranges: 1006be00-1006bf67
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_1006be00(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x80) + 0xc);
  if (iVar4 != 0) {
    FUN_10066ed0(iVar4,param_1);
  }
  FUN_1006b5c0(param_1);
  uVar5 = 0;
  do {
    piVar1 = (int *)(param_1 + 0x24 + uVar5 * 0x1c);
    puVar2 = (undefined4 *)*piVar1;
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = param_1 + 0xc + uVar5 * 0x1c;
      iVar3 = FUN_100896b0(iVar4,&DAT_100a45f0,0x10);
      if (iVar3 == 0) {
        *puVar2 = &PTR_FUN_100a4f04;
LAB_1006bf18:
        FUN_10089570(puVar2,8);
      }
      else {
        iVar3 = FUN_100896b0(iVar4,&DAT_100a4550,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4eb0;
          goto LAB_1006bf18;
        }
        iVar3 = FUN_100896b0(iVar4,&DAT_100a4560,0x10);
        if (iVar3 == 0) {
          *puVar2 = &PTR_FUN_100a4e5c;
          goto LAB_1006bf18;
        }
        iVar4 = FUN_100896b0(iVar4,&DAT_100a4570,0x10);
        if (iVar4 == 0) {
          *puVar2 = &PTR_FUN_100a4e08;
          goto LAB_1006bf18;
        }
      }
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    if (3 < uVar5) {
      FUN_1006b570(param_1);
      FUN_10089570(param_1,0xd4);
      return;
    }
  } while( true );
}

