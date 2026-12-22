/*
 * FUN_100c7650 at 100c7650
 * undefined FUN_100c7650(void)
 * Address ranges: 100c7650-100c77ef
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100c7650(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            uint param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int local_100;
  undefined4 local_fc;
  undefined1 auStack_f8 [184];
  
  uVar2 = 0x8876086c;
  if (param_5 != 0 && param_6 < 2) {
    local_fc = param_2;
    if (((*(uint *)(param_1 + -0x4dd4) >> 2 & 1) == 0) && (*(int *)(DAT_1015d114 + 0x20) == 0)) {
      bVar1 = false;
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 1;
    }
    else {
      bVar1 = true;
      iVar3 = (*(code *)PTR_FUN_10154124)(DAT_1015d114);
      if (iVar3 == 0) {
        FUN_10006d80(0);
      }
    }
    local_100 = *(int *)(param_5 + -0x30);
    if (local_100 != 0) {
      FUN_100c8a80(param_1 + -0x4eb0,auStack_f8,&local_100);
      if ((*(uint *)(param_1 + 0x60) & 1) != 0) {
        FUN_100d34b0(param_1 + 0x18,*(uint *)(param_1 + 0x60));
      }
      uVar2 = FUN_1000a0a0(param_1 + -0x58e0,local_fc,param_3,param_4,param_5 + -0x68,
                           param_1 + -0x4920,param_1 + -0x589c,auStack_f8,param_6);
    }
    if (bVar1) {
      (*(code *)PTR_FUN_101540c0)(DAT_1015d114);
    }
    else {
      *(undefined4 *)(DAT_1015d114 + 0x1c) = 0;
    }
  }
  return uVar2;
}

