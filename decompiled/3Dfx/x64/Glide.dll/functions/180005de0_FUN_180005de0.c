/*
 * FUN_180005de0 at 180005de0
 * undefined __fastcall FUN_180005de0(int param_1, int param_2)
 * Address ranges: 180005de0-180005eac
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_180005de0(int param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = FUN_180014d60();
  uVar4 = 5;
  if (param_2 < 6) {
    if (param_2 == 5) {
      uVar3 = 6;
      goto LAB_180005e23;
    }
    if (param_2 == 0) {
      uVar3 = 0;
    }
    else {
      if (param_2 != 1) {
        if (param_2 == 2) {
          uVar3 = 3;
        }
        else {
          if (param_2 != 3) {
            if (param_2 == 4) {
              uVar3 = 3;
              uVar4 = 1;
              goto LAB_180005e8c;
            }
            goto LAB_180005e5c;
          }
          uVar3 = 4;
        }
LAB_180005e23:
        uVar4 = 8;
        goto LAB_180005e8c;
      }
LAB_180005e5c:
      uVar3 = 1;
    }
    uVar4 = 0;
  }
  else {
    if (param_2 == 6) {
      uVar4 = 0xc;
    }
    else if (param_2 == 7) {
      uVar4 = 4;
    }
    else if (param_2 == 8) {
      uVar4 = 0xd;
    }
    else if (param_2 != 9) {
      if (param_2 == 10) {
        uVar3 = 0;
        uVar4 = 0;
        iVar1 = 1;
        goto LAB_180005e8e;
      }
      goto LAB_180005e5c;
    }
    uVar3 = 7;
  }
LAB_180005e8c:
  iVar1 = 0;
LAB_180005e8e:
  FUN_18001748c((longlong)puVar2,param_1,uVar3,uVar4,uVar3,uVar4,iVar1,iVar1);
  return;
}

