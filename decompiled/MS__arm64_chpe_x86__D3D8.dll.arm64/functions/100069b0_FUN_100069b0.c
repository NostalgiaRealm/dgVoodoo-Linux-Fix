/*
 * FUN_100069b0 at 100069b0
 * undefined FUN_100069b0(void)
 * Address ranges: 100069b0-10006a93
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_100069b0(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  ulonglong extraout_x11;
  undefined1 auVar5 [16];
  
  uVar3 = 0x8876086c;
  if ((param_2 < *(uint *)(param_1 + 0x4c)) && (param_3 - 1U < 3)) {
    auVar5 = FUN_10003450(param_1,param_3);
    if ((auVar5._0_8_ & 1) != 0) {
      iVar2 = FUN_10004be0(extraout_x11 & 0xffffffff,auVar5._8_8_ & 0xffffffff);
      uVar3 = FUN_10002ed0(param_4);
      uVar4 = FUN_100034e0(*(undefined4 *)(iVar2 + 0xe8),uVar3);
      uVar3 = 0x8876086a;
      if ((uVar4 & 1) != 0) {
        uVar3 = FUN_10002ed0(param_5);
        uVar4 = FUN_100034e0(*(undefined4 *)(iVar2 + 0xd4),uVar3);
        uVar3 = 0x8876086c;
        if ((uVar4 & 1) != 0) {
          uVar3 = FUN_10002ed0(param_6);
          cVar1 = FUN_100034e0(*(undefined4 *)(iVar2 + 0xdc),uVar3);
          uVar3 = 0;
          if (cVar1 == '\0') {
            uVar3 = 0x8876086c;
          }
        }
      }
    }
  }
  return uVar3;
}

