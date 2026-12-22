/*
 * FUN_1801e83a0 at 1801e83a0
 * undefined FUN_1801e83a0(void)
 * Address ranges: 1801e83a0-1801e84bb
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_1801e83a0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  code *extraout_x11;
  undefined8 uVar4;
  
  if (param_6 == 1) {
    uVar4 = 1;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000,param_2,param_3,param_4);
    uVar2 = (*extraout_x11)();
    iVar1 = FUN_18021c750(uVar2,&DAT_1802305c8);
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    else {
      iVar1 = FUN_18021c750(uVar2,s_appdriven_1802305e0);
      if (iVar1 == 0) {
        *param_5 = 0;
        return 1;
      }
      iVar1 = FUN_18021c750(uVar2,&DAT_1802305d8);
      if (iVar1 == 0) {
        uVar3 = 2;
      }
      else {
        iVar1 = FUN_18021c750(uVar2,&DAT_1802305f0);
        if (iVar1 == 0) {
          uVar3 = 4;
        }
        else {
          iVar1 = FUN_18021c750(uVar2,&DAT_1802305ec);
          if (iVar1 == 0) {
            uVar3 = 8;
          }
          else {
            iVar1 = FUN_18021c750(uVar2,&DAT_180230600);
            if (iVar1 != 0) {
              return 0;
            }
            uVar3 = 0x10;
          }
        }
      }
    }
    *param_5 = uVar3;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}

