/*
 * FUN_100e3520 at 100e3520
 * undefined FUN_100e3520(void)
 * Address ranges: 100e3520-100e35a3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100e3520(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_1012ece0(*(undefined4 *)(param_1 + 0x30),param_2);
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_1012ed60(*(undefined4 *)(param_1 + 0x30),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_100e1468(param_1,param_3,param_2);
  }
  return bVar1;
}

