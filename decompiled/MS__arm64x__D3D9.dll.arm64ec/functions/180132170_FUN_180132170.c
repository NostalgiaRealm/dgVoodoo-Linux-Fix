/*
 * FUN_180132170 at 180132170
 * undefined FUN_180132170(void)
 * Address ranges: 180132170-1801322a7
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

undefined4 FUN_180132170(longlong param_1,ulonglong param_2)

{
  undefined *puVar1;
  char cVar2;
  undefined4 uVar3;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  undefined4 local_40 [2];
  undefined8 local_38;
  undefined4 local_30;
  int iStack_2c;
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  if (*(short *)(param_1 + 0x14) == 1) {
    local_38 = 0;
    if ((param_2 & 1) != 0) {
      local_40[0] = 0;
      (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
      cVar2 = (*extraout_x11_01)(param_1,&local_38,local_40);
      if (cVar2 == '\0') {
        return 0;
      }
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_02)(param_1,local_38,*(undefined8 *)(param_1 + 0x28));
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_03)(param_1);
      return 1;
    }
    local_30 = FUN_1801319d8(param_1);
    iStack_2c = *(ushort *)(param_1 + 0x16) - 1;
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar3 = (*extraout_x11_00)(param_1,&local_38);
  }
  else {
    if ((param_2 & 1) != 0) {
      return 0;
    }
    (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
    uVar3 = (*extraout_x11)();
  }
  return uVar3;
}

