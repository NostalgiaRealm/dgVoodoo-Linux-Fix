/*
 * FUN_1005c750 at 1005c750
 * undefined FUN_1005c750(void)
 * Address ranges: 1005c750-1005c7f7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005c750(int param_1,ulonglong param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  
  uVar1 = 0;
  if (param_3 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_3 + 4);
  }
  uVar2 = FUN_1005e840(*(undefined4 *)(param_1 + 4),param_2,uVar3);
  if ((uVar2 & 1) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 4);
    }
    uVar1 = FUN_10052480(*(undefined4 *)(param_1 + 4),param_2 & 0xffffffff,uVar1,param_4,param_5,
                         param_6);
  }
  return uVar1;
}

