/*
 * FUN_100c0690 at 100c0690
 * undefined FUN_100c0690(void)
 * Address ranges: 100c0690-100c0713
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_100c0690(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_100f7ba0(*(undefined4 *)(param_1 + 0x30),param_2);
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_100f7c20(*(undefined4 *)(param_1 + 0x30),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_100be5d8(param_1,param_3,param_2);
  }
  return bVar1;
}

