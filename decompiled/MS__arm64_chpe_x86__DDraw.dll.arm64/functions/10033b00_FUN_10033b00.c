/*
 * FUN_10033b00 at 10033b00
 * undefined FUN_10033b00(void)
 * Address ranges: 10033b00-10033b83
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10033b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_1006f938(*(undefined4 *)(param_1 + 0x10),param_2);
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_1006f9b8(*(undefined4 *)(param_1 + 0x10),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_100320a0(param_1,param_3,param_2);
  }
  return bVar1;
}

