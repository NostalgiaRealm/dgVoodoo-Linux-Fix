/*
 * FUN_10031a89 at 10031a89
 * undefined4 __stdcall FUN_10031a89(undefined4 param_1, undefined4 param_2, char param_3)
 * Address ranges: 10031a89-10031ad8
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_10031a89(undefined4 param_1,undefined4 param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar4 = __aullshr(param_3 * '\x03',0);
  uVar1 = (uint)uVar4 & 7;
  iVar2 = 0;
  if (uVar1 != 1) {
    if (uVar1 == 2) {
LAB_10031ad5:
      iVar2 = 0;
      uVar3 = 1;
      goto LAB_10031aca;
    }
    if (uVar1 == 3) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_10031aca;
    }
    iVar2 = 0;
    if ((uVar1 != 4) && (iVar2 = 0, uVar1 != 5)) {
      if (uVar1 == 6) goto LAB_10031ad5;
      iVar2 = uVar1 - 7;
      if (iVar2 != 0) goto LAB_10031aca;
    }
  }
  uVar3 = 0;
LAB_10031aca:
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar3);
}

