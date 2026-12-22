/*
 * FUN_180203548 at 180203548
 * undefined FUN_180203548(void)
 * Address ranges: 180203548-1802036df;1802036e4-1802037a7;1802037ac-180203867
 * Origin: Ghidra decompiler; identifiers and types may be inferred.
 */

byte FUN_180203548(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4,uint param_5,
                  longlong param_6,uint param_7,char param_8)

{
  undefined *puVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  code *extraout_x11;
  code *extraout_x11_00;
  code *extraout_x11_01;
  code *extraout_x11_02;
  code *extraout_x11_03;
  code *extraout_x11_04;
  code *pcVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong local_c0;
  uint local_b8;
  longlong local_b0;
  uint local_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  longlong lStack_88;
  longlong local_80;
  longlong lStack_78;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined1 auStack_60 [8];
  int local_58 [6];
  
  puVar1 = __hybrid_os_arm64x_dispatch_icall;
  local_a8 = param_7 & 0xff;
  local_b8 = param_4;
  local_b0 = param_6;
  (*(code *)__hybrid_os_arm64x_dispatch_icall)(0x18021e000);
  iVar4 = (*extraout_x11)(param_2,local_58,auStack_60);
  uVar2 = local_b8;
  if (iVar4 < 0) {
    return 0;
  }
  if (local_58[0] == 4 && param_8 == '\0') {
    local_a0 = 0;
    uStack_98 = 0;
    uVar8 = (ulonglong)local_b8;
    local_c0 = 0;
    (*(code *)puVar1)(0x18021e000);
    iVar4 = (*extraout_x11_00)(param_2,0,&local_a0,&local_c0);
    if (-1 < iVar4) {
      bVar3 = FUN_1802070a0(*(undefined8 *)(param_1 + 0xb18),param_2,0);
      if ((bVar3 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(uVar8 + local_c0,local_b0,param_5 - uVar2);
      }
      local_a0 = uVar8;
      uStack_98 = (ulonglong)param_5;
      (*(code *)puVar1)(0x18021e000);
      (*extraout_x11_01)(param_2,0,&local_a0);
      if ((local_a8 & 1) != 0) {
        (*(code *)puVar1)(0x18021e000);
        (*extraout_x11_02)(param_2,0,0);
      }
      FUN_180200648(param_1,param_2,0,1,0);
      if ((bVar3 & 1) != 0) {
        return bVar3;
      }
    }
    lStack_88 = 0;
    local_90 = 0;
    lStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    if (*(longlong *)(param_1 + 0xb10) != 0) {
      iVar4 = param_5 - local_b8;
      uVar5 = FUN_180208738(param_3,iVar4,&local_90);
      if ((uVar5 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_90,local_b0,iVar4);
      }
    }
    lVar9 = lStack_88;
    if (lStack_88 == 0) {
      return 0;
    }
    local_b0 = lStack_78;
    local_c0 = local_80;
    FUN_180208a18(param_3,local_70 & 0xffffffff,local_80,lStack_78,
                  *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                  *(undefined8 *)(param_1 + 0xb78));
    FUN_180200648(param_1,param_2,0,1,0x400);
    FUN_1801ff8c0(param_1);
    FUN_1801ff978(param_1);
    uVar6 = (*(code *)puVar1)(0x18021e000);
    pcVar7 = extraout_x11_03;
  }
  else {
    lStack_88 = 0;
    local_90 = 0;
    lStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    if (*(longlong *)(param_1 + 0xb10) != 0) {
      iVar4 = param_5 - local_b8;
      uVar8 = FUN_180208738(param_3,iVar4,&local_90);
      if ((uVar8 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        thunk_FUN_180101c48(local_90,local_b0,iVar4);
      }
    }
    lVar9 = lStack_88;
    if (lStack_88 == 0) {
      return 0;
    }
    local_c0 = lStack_78;
    FUN_180208a18(param_3,local_70 & 0xffffffff,local_80,lStack_78,
                  *(undefined8 *)(*(longlong *)(param_1 + 0xb10) + 0x18),
                  *(undefined8 *)(param_1 + 0xb78));
    FUN_180200648(param_1,param_2,0,1,0x400);
    FUN_1801ff8c0(param_1);
    FUN_1801ff978(param_1);
    uVar6 = (*(code *)puVar1)(0x18021e000);
    uVar8 = (ulonglong)local_b8;
    pcVar7 = extraout_x11_04;
  }
  (*pcVar7)(uVar6,param_2,uVar8,lVar9);
  FUN_1801ff928(param_1);
  return 1;
}

