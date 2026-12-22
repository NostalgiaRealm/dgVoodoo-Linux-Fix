/*
 * FUN_1801ba5c0 at 1801ba5c0
 * undefined FUN_1801ba5c0(void)
 * Address ranges: 1801ba5c0-1801ba63b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1801ba5c0(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_1801fc1c8(*(undefined8 *)(param_1 + 0x60));
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_1801fc230(*(undefined8 *)(param_1 + 0x60),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_1801b8c18(param_1,param_3,param_2);
  }
  return bVar1;
}

