/*
 * FUN_1005ab40 at 1005ab40
 * undefined FUN_1005ab40(void)
 * Address ranges: 1005ab40-1005abf7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4
FUN_1005ab40(int param_1,undefined4 param_2,int *param_3,ulonglong param_4,ulonglong param_5)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined4 *extraout_w10;
  ulonglong extraout_x11;
  undefined4 local_80;
  undefined8 uStack_7c;
  undefined8 uStack_74;
  undefined8 uStack_6c;
  undefined8 uStack_64;
  undefined8 uStack_5c;
  undefined8 uStack_54;
  undefined8 uStack_4c;
  undefined8 uStack_44;
  undefined8 uStack_3c;
  undefined8 uStack_34;
  undefined8 uStack_2c;
  undefined8 uStack_24;
  undefined8 uStack_1c;
  undefined8 uStack_14;
  undefined8 uStack_c;
  
  if ((param_3 == (int *)0x0) || (*param_3 != 0x6c)) {
    uVar1 = FUN_1003f918(*(undefined4 *)(param_1 + 4),&DAT_100bf8c0,param_2,param_3,
                         param_4 & 0xffffffff,param_5 & 0xffffffff);
  }
  else {
    uStack_74 = 0;
    uStack_7c = 0;
    uStack_64 = 0;
    uStack_6c = 0;
    uStack_54 = 0;
    uStack_5c = 0;
    uStack_44 = 0;
    uStack_4c = 0;
    uStack_34 = 0;
    uStack_3c = 0;
    uStack_24 = 0;
    uStack_2c = 0;
    uStack_14 = 0;
    uStack_1c = 0;
    uStack_c = 0;
    local_80 = 0x7c;
    uVar2 = FUN_10054350(param_3,&local_80);
    if ((uVar2 & 1) == 0) {
      uVar1 = 0x80070057;
    }
    else {
      uVar1 = FUN_1003f918(*extraout_w10,&DAT_100bf8c0,extraout_x11 & 0xffffffff,&local_80,
                           param_4 & 0xffffffff,param_5 & 0xffffffff);
    }
  }
  return uVar1;
}

