/*
 * FUN_10038370 at 10038370
 * undefined FUN_10038370(void)
 * Address ranges: 10038370-100383f3
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_10038370(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_10079e48(*(undefined4 *)(param_1 + 0x30),param_2);
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_10079ec8(*(undefined4 *)(param_1 + 0x30),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_10036558(param_1,param_3,param_2);
  }
  return bVar1;
}

