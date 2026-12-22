/*
 * FUN_10065fc0 at 10065fc0
 * undefined FUN_10065fc0(void)
 * Address ranges: 10065fc0-100660e7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10065fc0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_100896b0(param_2,&DAT_100a45f0,0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_100530b0(param_1);
  }
  else {
    uVar2 = FUN_10066920(param_1);
    if (((uVar2 & 1) == 0) || (iVar1 = FUN_100896b0(param_2,&DAT_100a4410,0x10), iVar1 != 0)) {
      uVar2 = FUN_10066920(param_1);
      if (((uVar2 & 1) == 0) || (iVar1 = FUN_100896b0(param_2,&DAT_100a4420,0x10), iVar1 != 0)) {
        uVar2 = FUN_10066920(param_1);
        if (((uVar2 & 1) == 0) || (iVar1 = FUN_100896b0(param_2,&DAT_100a4430,0x10), iVar1 != 0)) {
          uVar2 = FUN_10066920(param_1);
          if ((uVar2 & 1) != 0) {
            return 0x80004002;
          }
          iVar1 = FUN_100896b0(param_2,&DAT_100a4440,0x10);
          if (iVar1 != 0) {
            return 0x80004002;
          }
          iVar1 = FUN_10053230(param_1);
        }
        else {
          iVar1 = FUN_100531d0(param_1);
        }
      }
      else {
        iVar1 = FUN_10053170(param_1);
      }
    }
    else {
      iVar1 = FUN_10053110(param_1);
    }
  }
  *param_3 = iVar1;
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = 0x8007000e;
  }
  return uVar3;
}

