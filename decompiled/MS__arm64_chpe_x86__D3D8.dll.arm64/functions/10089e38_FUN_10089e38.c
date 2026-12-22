/*
 * FUN_10089e38 at 10089e38
 * undefined FUN_10089e38(void)
 * Address ranges: 10089e38-10089ed7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void FUN_10089e38(undefined8 param_1,ulonglong param_2)

{
  uint uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 *extraout_w11;
  undefined4 *extraout_w11_00;
  undefined4 *extraout_w11_01;
  
  uVar3 = param_2 & 0xffffffff;
  uVar2 = (ulonglong)((int)param_2 + 0x18);
  uVar4 = 0;
  do {
    uVar2 = FUN_1010a478(uVar2 & 0xffffffff,*(undefined4 *)((int)uVar3 + uVar4 * 4 + 300));
    uVar4 = uVar4 + 1;
    *extraout_w11 = 0;
  } while (uVar4 < 0x20);
  uVar4 = 0;
  do {
    uVar1 = *(uint *)((int)uVar3 + uVar4 * 4 + 0xec);
    if ((uVar1 & 0x3f00) == 0) {
      uVar2 = FUN_1010a478(uVar2 & 0xffffffff,uVar1);
      *extraout_w11_00 = 0;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x10);
  uVar4 = *(uint *)((int)uVar3 + 0x224);
  if ((uVar4 & 0x3f00) == 0) {
    uVar2 = FUN_1010a478(uVar2 & 0xffffffff,uVar4);
    *extraout_w11_01 = 0;
  }
  FUN_10080a88(uVar2,uVar3 & 0xffffffff);
  return;
}

