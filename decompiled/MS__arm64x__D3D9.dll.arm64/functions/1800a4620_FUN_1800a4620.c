/*
 * FUN_1800a4620 at 1800a4620
 * undefined FUN_1800a4620(void)
 * Address ranges: 1800a4620-1800a469b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

bool FUN_1800a4620(longlong param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  bool bVar1;
  char cVar2;
  ulonglong uVar3;
  
  cVar2 = FUN_1800e21b8(*(undefined8 *)(param_1 + 0x60));
  if (cVar2 == '\0') {
    param_4 = param_5;
  }
  uVar3 = FUN_1800e2230(*(undefined8 *)(param_1 + 0x60),param_2,param_4,param_3);
  bVar1 = (uVar3 & 1) != 0;
  if (bVar1) {
    FUN_1800a2ec8(param_1,param_3,param_2);
  }
  return bVar1;
}

