/*
 * FUN_18019ef68 at 18019ef68
 * undefined FUN_18019ef68(void)
 * Address ranges: 18019ef68-18019f06b
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined8
FUN_18019ef68(longlong param_1,undefined4 param_2,undefined8 param_3,ulonglong param_4,
             ulonglong param_5)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 extraout_x8;
  code *extraout_x11;
  code *extraout_x11_00;
  longlong local_40;
  int local_38;
  int iStack_34;
  
  if (*(char *)(param_1 + -3) == '\0') {
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)();
    (*extraout_x11_00)(uVar1,*(undefined8 *)(param_1 + 0x20),param_2,0,extraout_x8,
                       param_4 & 0xffffffff,param_5 & 0xffffffff);
  }
  else {
    FUN_1801bade8(param_1 + -0x20,&local_40,*(undefined8 *)(param_1 + 0x18),param_2,param_3,
                  param_4 & 0xffffffff,param_5 & 0xffffffff);
    if (local_40 == 0) {
      return 0;
    }
    iVar2 = iStack_34 * local_38;
    uVar1 = (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    (*extraout_x11)(uVar1,*(undefined8 *)(param_1 + 0x20),param_2,0,local_40,local_38 << 2,
                    iVar2 << 2);
    FUN_18021c0c0(local_40);
  }
  return 1;
}

