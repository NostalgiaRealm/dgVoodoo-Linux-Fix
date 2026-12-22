/*
 * FUN_100ee420 at 100ee420
 * undefined FUN_100ee420(void)
 * Address ranges: 100ee420-100ee51f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_100ee420(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  ulonglong uVar4;
  
  if (((*(uint *)(param_1 + -0x58e4) >> 2 & 1) == 0) && (*(int *)(DAT_1019ac54 + 0x20) == 0)) {
    bVar1 = false;
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 1;
  }
  else {
    bVar1 = true;
    iVar3 = (*(code *)PTR_FUN_10191124)(DAT_1019ac54);
    if (iVar3 == 0) {
      FUN_10007af0(0);
      bVar1 = true;
    }
  }
  *(int *)(param_1 + 0x5c20) = param_2;
  uVar4 = FUN_1000be00(param_1 + -0x66b4);
  if ((uVar4 & 1) == 0) {
    if ((*(uint *)(param_1 + -0x58e4) >> 7 & 1) == 0) {
      bVar2 = false;
    }
    else {
      bVar2 = param_2 != 0;
    }
  }
  else {
    bVar2 = true;
  }
  *(bool *)(param_1 + -0x15) = bVar2;
  if (bVar1) {
    (*(code *)PTR_FUN_101910c4)(DAT_1019ac54);
  }
  else {
    *(undefined4 *)(DAT_1019ac54 + 0x1c) = 0;
  }
  return 0;
}

