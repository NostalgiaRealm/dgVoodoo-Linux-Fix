/*
 * FUN_100addd0 at 100addd0
 * undefined FUN_100addd0(void)
 * Address ranges: 100addd0-100ade53
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100addd0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_100dde78(*(undefined4 *)(param_1 + 0x10),param_2);
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_100ddef8(*(undefined4 *)(param_1 + 0x10),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_100ac338(param_1,param_3,param_2);
  }
  return bVar1;
}

