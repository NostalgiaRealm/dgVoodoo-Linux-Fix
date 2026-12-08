/*
 * FUN_100b44f0 at 100b44f0
 * undefined FUN_100b44f0(void)
 * Address ranges: 100b44f0-100b45d7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100b44f0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1013d014 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar2 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
    if (iVar2 == 0) {
      FUN_100065f0(0);
    }
  }
  iVar2 = 0;
  if (param_3 != 0) {
    iVar2 = param_3 + -0x68;
  }
  uVar3 = FUN_10008fe0(param_1 + -0x58e0,param_2,iVar2,0,param_4);
  if (bVar1) {
    (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
  }
  else {
    *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
  }
  return uVar3;
}

