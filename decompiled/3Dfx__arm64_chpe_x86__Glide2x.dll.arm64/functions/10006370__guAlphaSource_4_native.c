/*
 * _guAlphaSource@4_native at 10006370
 * undefined _guAlphaSource@4_native(void)
 * Address ranges: 10006370-100063ff
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

void _guAlphaSource_4_native(int param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (param_1 == 0) {
    uVar1 = FUN_1001e900();
    uVar5 = 2;
    uVar3 = 0;
    uVar2 = 2;
  }
  else {
    if (param_1 == 1) {
      uVar1 = FUN_1001e900();
      uVar5 = 2;
      uVar4 = 0;
      uVar3 = 0;
      uVar2 = 2;
      goto LAB_100063ec;
    }
    if (param_1 != 2) {
      if (param_1 != 3) {
        return;
      }
      uVar1 = FUN_1001e900();
      uVar5 = 1;
      uVar4 = 0;
      uVar3 = 1;
      uVar2 = 3;
      goto LAB_100063ec;
    }
    uVar1 = FUN_1001e900();
    uVar5 = 1;
    uVar3 = 8;
    uVar2 = 3;
  }
  uVar4 = 1;
LAB_100063ec:
  FUN_10020d58(uVar1,uVar2,uVar3,uVar4,uVar5,0);
  return;
}

