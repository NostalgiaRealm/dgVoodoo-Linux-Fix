/*
 * FUN_100597ef at 100597ef
 * undefined4 __stdcall FUN_100597ef(undefined4 param_1, ushort param_2, char param_3)
 * Address ranges: 100597ef-1005983b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100597ef(undefined4 param_1,ushort param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  
  uVar3 = 0;
  uVar4 = __aullshr(param_3 * '\x03',(uint)param_2);
  uVar1 = (uint)uVar4 & 7;
  iVar2 = 0;
  if (uVar1 != 1) {
    if (uVar1 == 2) {
LAB_10059838:
      iVar2 = 0;
      uVar3 = 1;
      goto LAB_1005982d;
    }
    if (uVar1 == 3) {
      uVar3 = 2;
      iVar2 = 0;
      goto LAB_1005982d;
    }
    iVar2 = 0;
    if ((uVar1 != 4) && (iVar2 = 0, uVar1 != 5)) {
      if (uVar1 == 6) goto LAB_10059838;
      iVar2 = uVar1 - 7;
      if (iVar2 != 0) goto LAB_1005982d;
    }
  }
  uVar3 = 0;
LAB_1005982d:
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar3);
}

