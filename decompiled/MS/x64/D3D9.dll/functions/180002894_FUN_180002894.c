/*
 * FUN_180002894 at 180002894
 * undefined8 __fastcall FUN_180002894(longlong param_1, int param_2)
 * Address ranges: 180002894-1800028cd
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8 FUN_180002894(longlong param_1,int param_2)

{
  uint uVar1;
  ulonglong uVar2;
  bool bVar3;
  bool bVar4;
  
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x10);
  bVar3 = false;
  if (*(int *)(&DAT_18010c300 + uVar2 * 0x1b0) == 1) {
    uVar1 = param_2 - 1;
    bVar3 = uVar1 < 2;
    bVar4 = uVar1 == 2;
  }
  else {
    if (*(int *)(&DAT_18010c300 + uVar2 * 0x1b0) != 3) goto LAB_1800028ca;
    uVar1 = param_2 - 2;
    bVar3 = uVar1 == 0;
    bVar4 = uVar1 == 1;
  }
  uVar2 = (ulonglong)uVar1;
  bVar3 = bVar3 || bVar4;
LAB_1800028ca:
  return CONCAT71((int7)(uVar2 >> 8),bVar3);
}

