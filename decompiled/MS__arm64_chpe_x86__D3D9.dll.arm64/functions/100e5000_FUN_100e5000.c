/*
 * FUN_100e5000 at 100e5000
 * undefined FUN_100e5000(void)
 * Address ranges: 100e5000-100e50bf
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_100e5000(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  
  if (param_3 == param_4) {
    return 0;
  }
  iVar3 = FUN_10005690(param_1,param_2);
  uVar4 = FUN_10003050(param_3);
  cVar2 = FUN_10003a00(*(undefined4 *)(iVar3 + 0x130),uVar4);
  if ((0x24 < param_4) || ((0x1b83f00000U >> ((ulonglong)param_4 & 0x3f) & 1) == 0)) {
    bVar1 = false;
    if ((3 < param_4 - 0x71) || ((9U >> (ulonglong)(param_4 - 0x71 & 0x1f) & 1) == 0))
    goto LAB_100e508c;
  }
  bVar1 = true;
LAB_100e508c:
  uVar5 = FUN_10003910(param_3);
  if ((((uVar5 & 1) == 0) && (cVar2 == '\0')) || (!bVar1)) {
    uVar4 = 0x8876086c;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

