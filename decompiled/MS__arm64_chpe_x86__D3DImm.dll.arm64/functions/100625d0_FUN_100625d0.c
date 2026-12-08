/*
 * FUN_100625d0 at 100625d0
 * undefined FUN_100625d0(void)
 * Address ranges: 100625d0-100626fb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100625d0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_10081f10(param_2,&DAT_1009c5d0,0x10);
  if (iVar1 == 0) {
    iVar1 = FUN_1004f570(param_1);
  }
  else {
    uVar2 = FUN_10062f00(param_1);
    if (((uVar2 & 1) == 0) || (iVar1 = FUN_10081f10(param_2,&DAT_1009c3f0,0x10), iVar1 != 0)) {
      uVar2 = FUN_10062f00(param_1);
      if (((uVar2 & 1) == 0) || (iVar1 = FUN_10081f10(param_2,&DAT_1009c400,0x10), iVar1 != 0)) {
        uVar2 = FUN_10062f00(param_1);
        if (((uVar2 & 1) == 0) || (iVar1 = FUN_10081f10(param_2,&DAT_1009c410,0x10), iVar1 != 0)) {
          uVar2 = FUN_10062f00(param_1);
          if ((uVar2 & 1) != 0) {
            return 0x80004002;
          }
          iVar1 = FUN_10081f10(param_2,&DAT_1009c420,0x10);
          if (iVar1 != 0) {
            return 0x80004002;
          }
          iVar1 = FUN_1004f6f0(param_1);
        }
        else {
          iVar1 = FUN_1004f690(param_1);
        }
      }
      else {
        iVar1 = FUN_1004f630(param_1);
      }
    }
    else {
      iVar1 = FUN_1004f5d0(param_1);
    }
  }
  *param_3 = iVar1;
  uVar3 = 0;
  if (iVar1 == 0) {
    uVar3 = 0x8007000e;
  }
  return uVar3;
}

