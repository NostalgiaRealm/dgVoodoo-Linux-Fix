/*
 * FUN_100b3b00 at 100b3b00
 * undefined FUN_100b3b00(void)
 * Address ranges: 100b3b00-100b3c9f
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100b3b00(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_100 [2];
  undefined1 auStack_f8 [184];
  
  uVar3 = 0x8876086c;
  if (param_5 != 0 && param_6 < 2) {
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1013d014 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1013d014 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar2 = (*(code *)PTR_FUN_10134120)(DAT_1013d014);
      if (iVar2 == 0) {
        FUN_100065f0(0);
      }
    }
    local_100[0] = *(int *)(param_5 + -0x30);
    if (local_100[0] != 0) {
      FUN_100b4e90(param_1 + -0x4eb0,auStack_f8,local_100);
      if ((*(uint *)(param_1 + 0x60) & 1) != 0) {
        FUN_100bd280(param_1 + 0x18,*(uint *)(param_1 + 0x60));
      }
      uVar3 = FUN_10009680(param_1 + -0x58e0,param_2,param_3,param_4,param_5 + -0x68,
                           param_1 + -0x4920,param_1 + -0x589c,auStack_f8,param_6);
    }
    if (bVar1) {
      (*(code *)PTR_FUN_101340bc)(DAT_1013d014);
    }
    else {
      *(undefined4 *)(DAT_1013d014 + 0x1c) = 0;
    }
  }
  return uVar3;
}

