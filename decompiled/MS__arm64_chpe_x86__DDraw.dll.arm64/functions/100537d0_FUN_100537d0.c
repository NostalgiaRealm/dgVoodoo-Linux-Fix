/*
 * FUN_100537d0 at 100537d0
 * undefined FUN_100537d0(void)
 * Address ranges: 100537d0-10053877
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100537d0(int param_1,ulonglong param_2,int param_3,undefined4 param_4,undefined4 param_5,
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
  uVar2 = FUN_100550d0(*(undefined4 *)(param_1 + 4),param_2,uVar3);
  if ((uVar2 & 1) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined4 *)(param_3 + 4);
    }
    uVar1 = FUN_1004b130(*(undefined4 *)(param_1 + 4),param_2 & 0xffffffff,uVar1,param_4,param_5,
                         param_6);
  }
  return uVar1;
}

